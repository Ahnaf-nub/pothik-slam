#include <Arduino.h>
#include <Wire.h>
#include "SparkFunLSM6DS3.h"

// ---------------- Motor driver pins ----------------
#define ENA_PIN 10
#define IN1_PIN 4
#define IN2_PIN 2
#define ENB_PIN 11
#define IN3_PIN 0
#define IN4_PIN 1

// ---------------- Straight-line trim ----------------
// Every motor command (from the Pi or from the F command) is multiplied by these.
// At full speed (255) a coefficient above 1.0 can't add speed, so to correct drift
// keep the SLOWER side at 1.0 and lower the FASTER side below 1.0.
// Veers RIGHT -> left side too fast -> lower leftCoef  (e.g. send "TL,0.95")
// Veers LEFT  -> right side too fast -> lower rightCoef (e.g. send "TR,0.95")
// Once it drives straight, copy the final values here as the defaults.
float leftCoef  = 1.00f;    // tuned at base speed 195
float rightCoef = 0.85f;    // tuned at base speed 195

const int      FULL_SPEED         = 195;    // PWM for the F command (tuned base speed)
const uint32_t FORWARD_DEFAULT_MS = 2000;   // F with no duration runs this long
const uint32_t FORWARD_MAX_MS     = 10000;  // safety cap
uint32_t fwdUntilMs = 0;                    // 0 = forward mode off
bool quiet = false;                         // Q toggles the I/S stream off for tuning

// ---------------- Sonar (HC-SR04, two-pin) ----------------
#define SONAR_TRIG_PIN A1
#define SONAR_ECHO_PIN A0
const uint32_t SONAR_PERIOD_MS = 60;
const unsigned long SONAR_TIMEOUT_US = 6000;   // ~1 m; keeps the IMU stream from stalling
uint32_t lastSonarMs = 0;

float readSonarCm()
{
  digitalWrite(SONAR_TRIG_PIN, LOW);  delayMicroseconds(5);
  digitalWrite(SONAR_TRIG_PIN, HIGH); delayMicroseconds(15);
  digitalWrite(SONAR_TRIG_PIN, LOW);
  unsigned long us = pulseIn(SONAR_ECHO_PIN, HIGH, SONAR_TIMEOUT_US);
  if (us == 0) return -1.0f;                   // nothing in range
  return us / 58.2f;
}

// ---- Sonar median filter ----
// Takes the median of the last SONAR_N readings, so one or two bad pings
// (random spikes, single dropouts) are thrown away. "No echo" counts as a very
// far reading, so a real obstacle that appears still wins after a few samples.
// Delay: about (SONAR_N/2 + 1) pings, ~120-180 ms with SONAR_N 5 at 60 ms/ping.
// Use 3 for a faster reaction (about 60 ms), 7 for steadier output.
const int   SONAR_N    = 5;          // keep odd
const float SONAR_NONE = 999.0f;     // stand-in for "no echo" so it sorts as far away
float sonarBuf[SONAR_N];
int   sonarIdx = 0;
bool  sonarInit = false;

float filteredSonarCm()
{
  float raw = readSonarCm();
  float v = (raw < 0) ? SONAR_NONE : raw;

  if (!sonarInit)                    // first sample: fill the buffer so we don't start with fake data
  {
    for (int i = 0; i < SONAR_N; i++) sonarBuf[i] = v;
    sonarInit = true;
  }
  sonarBuf[sonarIdx] = v;
  sonarIdx = (sonarIdx + 1) % SONAR_N;

  float tmp[SONAR_N];
  for (int i = 0; i < SONAR_N; i++) tmp[i] = sonarBuf[i];
  for (int i = 1; i < SONAR_N; i++)  // insertion sort (tiny array)
  {
    float key = tmp[i]; int j = i - 1;
    while (j >= 0 && tmp[j] > key) { tmp[j + 1] = tmp[j]; j--; }
    tmp[j + 1] = key;
  }
  float med = tmp[SONAR_N / 2];
  return (med >= SONAR_NONE) ? -1.0f : med;   // -1 = nothing in range, same as before
}

// forward declarations
bool calibrateImu();
void stopMotors();

// ---------------- IMU (LSM6DS3 @ 0x6B) ----------------
LSM6DS3 imu(I2C_MODE, 0x6B);
const float G_TO_MS2    = 9.80665f;
const float DPS_TO_RADS = 0.01745329252f;
float gbx = 0, gby = 0, gbz = 0;               // gyro bias (deg/s)
float abx = 0, aby = 0, abz = 0;               // accel bias (g)

const int   CAL_SAMPLES        = 300;          // ~1.5 s at 5 ms spacing
const float CAL_MAX_GYRO_STD   = 1.0f;         // deg/s  - above this the robot moved
const float CAL_MAX_ACCEL_STD  = 0.03f;        // g

void imuInit()
{
  imu.settings.gyroRange       = 500;
  imu.settings.gyroSampleRate  = 208;
  imu.settings.accelRange      = 4;
  imu.settings.accelSampleRate = 208;

  if (imu.begin() != 0)
  {
    Serial.println("E,LSM6DS3 init failed - check wiring/I2C address");
    while (1) { delay(1000); }
  }
  Wire.setClock(400000);

  // Retry until we get a still, valid calibration
  while (!calibrateImu()) delay(500);
}

// Averages gyro + accel while the robot is still.
// Gyro bias: mean reading (should be 0 at rest).
// Accel bias: mean reading minus the expected 1 g on the dominant (gravity) axis,
//             so it works whichever way the board is mounted, as long as it's level.
// Returns false (and keeps the old values) if the robot moved during sampling.
bool calibrateImu()
{
  stopMotors();
  Serial.println("E,Calibrating IMU - keep the robot still and level...");

  double sgx = 0, sgy = 0, sgz = 0, qgx = 0, qgy = 0, qgz = 0;
  double sax = 0, say = 0, saz = 0, qax = 0, qay = 0, qaz = 0;

  for (int i = 0; i < CAL_SAMPLES; i++)
  {
    float gx = imu.readFloatGyroX(),  gy = imu.readFloatGyroY(),  gz = imu.readFloatGyroZ();
    float ax = imu.readFloatAccelX(), ay = imu.readFloatAccelY(), az = imu.readFloatAccelZ();
    sgx += gx; sgy += gy; sgz += gz;  qgx += gx*gx; qgy += gy*gy; qgz += gz*gz;
    sax += ax; say += ay; saz += az;  qax += ax*ax; qay += ay*ay; qaz += az*az;
    delay(5);
  }

  const double n = CAL_SAMPLES;
  double mgx = sgx/n, mgy = sgy/n, mgz = sgz/n;
  double max_ = sax/n, may = say/n, maz = saz/n;

  // standard deviations (motion check)
  double stdG = sqrt(max(0.0, max(qgx/n - mgx*mgx, max(qgy/n - mgy*mgy, qgz/n - mgz*mgz))));
  double stdA = sqrt(max(0.0, max(qax/n - max_*max_, max(qay/n - may*may, qaz/n - maz*maz))));

  if (stdG > CAL_MAX_GYRO_STD || stdA > CAL_MAX_ACCEL_STD)
  {
    Serial.println("E,Calibration failed - robot moved. Retrying...");
    return false;
  }

  // Expected gravity vector: 1 g on the dominant axis, 0 on the others
  double ex = 0, ey = 0, ez = 0;
  double fx = fabs(max_), fy = fabs(may), fz = fabs(maz);
  if (fz >= fx && fz >= fy)      ez = (maz  > 0) ? 1.0 : -1.0;
  else if (fx >= fy)             ex = (max_ > 0) ? 1.0 : -1.0;
  else                           ey = (may  > 0) ? 1.0 : -1.0;

  gbx = mgx; gby = mgy; gbz = mgz;
  abx = max_ - ex; aby = may - ey; abz = maz - ez;

  Serial.print("K,");                      // calibration result: gyro bias (dps), accel bias (g)
  Serial.print(gbx, 4); Serial.print(','); Serial.print(gby, 4); Serial.print(',');
  Serial.print(gbz, 4); Serial.print(','); Serial.print(abx, 4); Serial.print(',');
  Serial.print(aby, 4); Serial.print(','); Serial.println(abz, 4);
  Serial.println("E,Calibration done");
  return true;
}

void sendImu()
{
  float ax = (imu.readFloatAccelX() - abx) * G_TO_MS2;
  float ay = (imu.readFloatAccelY() - aby) * G_TO_MS2;
  float az = (imu.readFloatAccelZ() - abz) * G_TO_MS2;
  float gx = (imu.readFloatGyroX() - gbx) * DPS_TO_RADS;
  float gy = (imu.readFloatGyroY() - gby) * DPS_TO_RADS;
  float gz = (imu.readFloatGyroZ() - gbz) * DPS_TO_RADS;

  Serial.print("I,");
  Serial.print(ax, 4); Serial.print(',');
  Serial.print(ay, 4); Serial.print(',');
  Serial.print(az, 4); Serial.print(',');
  Serial.print(gx, 5); Serial.print(',');
  Serial.print(gy, 5); Serial.print(',');
  Serial.println(gz, 5);
}

// ---------------- Motors ----------------
void motorInit()
{
  pinMode(ENA_PIN, OUTPUT); pinMode(IN1_PIN, OUTPUT); pinMode(IN2_PIN, OUTPUT);
  pinMode(ENB_PIN, OUTPUT); pinMode(IN3_PIN, OUTPUT); pinMode(IN4_PIN, OUTPUT);
}

// Motor A = left. The trim coefficient is applied here, before the PWM limit.
void setMotorA(int speed)
{
  speed = constrain((int)lroundf(speed * leftCoef), -255, 255);
  if (speed > 0)      { digitalWrite(IN1_PIN, HIGH); digitalWrite(IN2_PIN, LOW);  }
  else if (speed < 0) { digitalWrite(IN1_PIN, LOW);  digitalWrite(IN2_PIN, HIGH); }
  else                { digitalWrite(IN1_PIN, LOW);  digitalWrite(IN2_PIN, LOW);  }
  analogWrite(ENA_PIN, abs(speed));
}

// Motor B = right.
void setMotorB(int speed)
{
  speed = constrain((int)lroundf(speed * rightCoef), -255, 255);
  if (speed > 0)      { digitalWrite(IN3_PIN, HIGH); digitalWrite(IN4_PIN, LOW);  }
  else if (speed < 0) { digitalWrite(IN3_PIN, LOW);  digitalWrite(IN4_PIN, HIGH); }
  else                { digitalWrite(IN3_PIN, LOW);  digitalWrite(IN4_PIN, LOW);  }
  analogWrite(ENB_PIN, abs(speed));
}

void stopMotors() { setMotorA(0); setMotorB(0); }

void printTrim()
{
  Serial.print("E,trim L="); Serial.print(leftCoef, 3);
  Serial.print(" R=");       Serial.println(rightCoef, 3);
}

// Full-speed forward for durMs, then stop. Trim coefficients apply.
void startForward(uint32_t durMs)
{
  if (durMs > FORWARD_MAX_MS) durMs = FORWARD_MAX_MS;
  setMotorA(FULL_SPEED);
  setMotorB(FULL_SPEED);
  fwdUntilMs = millis() + durMs;
  if (fwdUntilMs == 0) fwdUntilMs = 1;          // 0 means "off"
  Serial.print("E,forward ms="); Serial.println(durMs);
  printTrim();
}

const uint32_t REPORT_INTERVAL_US = 10000;   // IMU at 100 Hz
uint32_t nextReportUs = 0;

String serialInputBuffer = "";
uint32_t lastCommandMs = 0;
const uint32_t COMMAND_TIMEOUT_MS = 500;

// Commands (one per line, end with newline):
//   <left>,<right>   motor PWM, -255..255 each          e.g. 120,120
//   F  or  F,<ms>    full-speed forward for <ms> (default 2000, max 10000)
//   X                stop now
//   TL,<x> / TR,<x>  set left / right trim coefficient (0.50 .. 1.50)  e.g. TL,0.95
//   P                print the current trim values
//   Q                toggle the I/S sensor stream (quiet mode for tuning)
//   C                recalibrate the IMU (robot must be still)
void processIncomingSerial()
{
  while (Serial.available() > 0)
  {
    char c = Serial.read();
    if (c == '\n')
    {
      serialInputBuffer.trim();

      if (serialInputBuffer == "C")            // recalibrate on request
      {
        fwdUntilMs = 0;
        calibrateImu();
        while (Serial.available() > 0) Serial.read();   // drop commands queued during calibration
        serialInputBuffer = "";
        lastCommandMs = millis();
        nextReportUs = micros() + REPORT_INTERVAL_US;
        return;
      }
      else if (serialInputBuffer == "X")
      {
        fwdUntilMs = 0;
        stopMotors();
        lastCommandMs = millis();
        Serial.println("E,stopped");
      }
      else if (serialInputBuffer == "P")
      {
        printTrim();
      }
      else if (serialInputBuffer == "Q")
      {
        quiet = !quiet;
        Serial.print("E,quiet="); Serial.println(quiet ? 1 : 0);
      }
      else if (serialInputBuffer.startsWith("F"))
      {
        uint32_t dur = FORWARD_DEFAULT_MS;
        int comma = serialInputBuffer.indexOf(',');
        if (comma > 0)
        {
          long v = serialInputBuffer.substring(comma + 1).toInt();
          if (v > 0) dur = (uint32_t)v;
        }
        startForward(dur);
      }
      else if (serialInputBuffer.startsWith("TL,") || serialInputBuffer.startsWith("TR,"))
      {
        float v = serialInputBuffer.substring(3).toFloat();
        if (v >= 0.5f && v <= 1.5f)
        {
          if (serialInputBuffer[1] == 'L') leftCoef = v; else rightCoef = v;
          printTrim();
        }
        else Serial.println("E,trim out of range (0.50 .. 1.50)");
      }
      else
      {
        int comma = serialInputBuffer.indexOf(',');
        if (comma > 0)
        {
          fwdUntilMs = 0;                      // a normal motor command cancels forward mode
          setMotorA(serialInputBuffer.substring(0, comma).toInt());
          setMotorB(serialInputBuffer.substring(comma + 1).toInt());
          lastCommandMs = millis();
        }
      }
      serialInputBuffer = "";
    }
    else serialInputBuffer += c;
  }

  // Forward mode runs on its own timer and skips the stale-command cutoff
  if (fwdUntilMs != 0)
  {
    if ((int32_t)(millis() - fwdUntilMs) >= 0)
    {
      fwdUntilMs = 0;
      stopMotors();
      lastCommandMs = millis();
      Serial.println("E,forward done");
    }
    return;
  }

  if (millis() - lastCommandMs > COMMAND_TIMEOUT_MS) stopMotors();   // stale-command safety
}

// ---------------- Main ----------------

void setup()
{
  Serial.begin(115200);
  delay(500);

  pinMode(SONAR_TRIG_PIN, OUTPUT);
  pinMode(SONAR_ECHO_PIN, INPUT);
  digitalWrite(SONAR_TRIG_PIN, LOW);

  motorInit();
  stopMotors();
  imuInit();

  nextReportUs = micros() + REPORT_INTERVAL_US;
  printTrim();
}

void loop()
{
  processIncomingSerial();

  uint32_t nowUs = micros();
  if ((int32_t)(nowUs - nextReportUs) >= 0)
  {
    nextReportUs += REPORT_INTERVAL_US;
    if ((int32_t)(nowUs - nextReportUs) > 0) nextReportUs = nowUs + REPORT_INTERVAL_US;  // resync if late
    if (!quiet) sendImu();
  }

  if (millis() - lastSonarMs >= SONAR_PERIOD_MS)
  {
    lastSonarMs = millis();
    if (!quiet)
    {
      Serial.print("S,");
      Serial.println(filteredSonarCm(), 1);
    }
  }
}
