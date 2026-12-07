<img width="836" height="494" alt="image" src="https://github.com/user-attachments/assets/1e7ba8a8-6cf9-428a-9bc2-caa538d168cc" /># Pothik
<p align="center">
  <img src="banner.png" alt="Pothik: a tracked LiDAR SLAM robot" width="100%">
</p>

## What it does

Pothik is a small tracked robot (a modified SMARS chassis) that builds a 2D map of the room it drives in.

- **Mapping:** Google Cartographer 2D SLAM on ROS 2, using only the LD06 LiDAR and an LSM6DS3 IMU. There are no wheel encoders, so the position comes from scan matching.
- **Driving:** a LiDAR-based explorer steers toward the most open direction and turns in place when blocked. The HC-SR04 sonar is an emergency stop.
- **Hardware:** Raspberry Pi 4 runs ROS 2, and a Renesas RA4M1 (Arduino Uno R4 Minima) reads the IMU and sonar and drives the motors over USB serial.
- **Viewing:** the Pi streams the map, scan and robot model to Foxglove Studio over WebSocket.
## Circuit Diagram
<img width="1800" height="1257" alt="wiring" src="https://github.com/user-attachments/assets/dacab05d-5808-4856-b06d-298518f93fd8" />

## Roadmap

- Heading hold and exact turns using the IMU and the Cartographer pose
- Person detection with the Pi camera, confirming LiDAR targets

<img width="1366" height="768" alt="image" src="https://github.com/user-attachments/assets/99a0188f-c3c7-4985-8c2b-fe2c42591246" />

*Pothik in Foxglove: the robot model sits inside the map Cartographer is building. The colored dots are the live LD06 LiDAR scan, and the grayscale grid is the occupancy map (white = free, black = walls).*

A tracked robot that maps rooms with a 2D LiDAR using Google Cartographer on ROS 2. Scan matching only, no wheel encoders.
```stl
solid Mesh
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 45.000000 23.000000 -3.400000
      vertex -45.000000 -23.000000 -3.400000
      vertex -45.000000 23.000000 -3.400000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 45.000000 -23.000000 -3.400000
      vertex -45.000000 -23.000000 -3.400000
      vertex 45.000000 23.000000 -3.400000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 45.000000 23.000000 36.599998
      vertex -45.000000 -23.000000 36.599998
      vertex 45.000000 -23.000000 36.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -45.000000 23.000000 36.599998
      vertex -45.000000 -23.000000 36.599998
      vertex 45.000000 23.000000 36.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 45.000000 -23.000000 36.599998
      vertex -45.000000 -23.000000 -3.400000
      vertex 45.000000 -23.000000 -3.400000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -45.000000 -23.000000 36.599998
      vertex -45.000000 -23.000000 -3.400000
      vertex 45.000000 -23.000000 36.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 45.000000 23.000000 36.599998
      vertex -45.000000 23.000000 -3.400000
      vertex -45.000000 23.000000 36.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 45.000000 23.000000 -3.400000
      vertex -45.000000 23.000000 -3.400000
      vertex 45.000000 23.000000 36.599998
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -45.000000 23.000000 36.599998
      vertex -45.000000 -23.000000 -3.400000
      vertex -45.000000 -23.000000 36.599998
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -45.000000 23.000000 -3.400000
      vertex -45.000000 -23.000000 -3.400000
      vertex -45.000000 23.000000 36.599998
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 45.000000 23.000000 36.599998
      vertex 45.000000 -23.000000 -3.400000
      vertex 45.000000 23.000000 -3.400000
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 45.000000 -23.000000 36.599998
      vertex 45.000000 -23.000000 -3.400000
      vertex 45.000000 23.000000 36.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 46.000000 39.000000 36.599998
      vertex -46.000000 -39.000000 36.599998
      vertex -46.000000 39.000000 36.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 46.000000 -39.000000 36.599998
      vertex -46.000000 -39.000000 36.599998
      vertex 46.000000 39.000000 36.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 46.000000 39.000000 68.599998
      vertex -46.000000 -39.000000 68.599998
      vertex 46.000000 -39.000000 68.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -46.000000 39.000000 68.599998
      vertex -46.000000 -39.000000 68.599998
      vertex 46.000000 39.000000 68.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 46.000000 -39.000000 68.599998
      vertex -46.000000 -39.000000 36.599998
      vertex 46.000000 -39.000000 36.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -46.000000 -39.000000 68.599998
      vertex -46.000000 -39.000000 36.599998
      vertex 46.000000 -39.000000 68.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 46.000000 39.000000 68.599998
      vertex -46.000000 39.000000 36.599998
      vertex -46.000000 39.000000 68.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 46.000000 39.000000 36.599998
      vertex -46.000000 39.000000 36.599998
      vertex 46.000000 39.000000 68.599998
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -46.000000 39.000000 68.599998
      vertex -46.000000 -39.000000 36.599998
      vertex -46.000000 -39.000000 68.599998
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -46.000000 39.000000 36.599998
      vertex -46.000000 -39.000000 36.599998
      vertex -46.000000 39.000000 68.599998
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 46.000000 39.000000 68.599998
      vertex 46.000000 -39.000000 36.599998
      vertex 46.000000 39.000000 36.599998
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 46.000000 -39.000000 68.599998
      vertex 46.000000 -39.000000 36.599998
      vertex 46.000000 39.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex 37.974335 30.391579 102.599998
      vertex 38.000000 30.000000 68.599998
      vertex 37.974335 30.391579 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex 38.000000 30.000000 102.599998
      vertex 38.000000 30.000000 68.599998
      vertex 37.974335 30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.974335 30.391579 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 38.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 38.000000 30.000000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.974335 30.391579 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex 37.897778 30.776457 102.599998
      vertex 37.974335 30.391579 68.599998
      vertex 37.897778 30.776457 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex 37.974335 30.391579 102.599998
      vertex 37.974335 30.391579 68.599998
      vertex 37.897778 30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.897778 30.776457 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.974335 30.391579 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.974335 30.391579 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.897778 30.776457 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex 37.771637 31.148050 102.599998
      vertex 37.897778 30.776457 68.599998
      vertex 37.771637 31.148050 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex 37.897778 30.776457 102.599998
      vertex 37.897778 30.776457 68.599998
      vertex 37.771637 31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.771637 31.148050 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.897778 30.776457 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.897778 30.776457 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.771637 31.148050 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex 37.598076 31.500000 102.599998
      vertex 37.771637 31.148050 68.599998
      vertex 37.598076 31.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex 37.771637 31.148050 102.599998
      vertex 37.771637 31.148050 68.599998
      vertex 37.598076 31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.598076 31.500000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.771637 31.148050 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.771637 31.148050 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.598076 31.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex 37.380058 31.826284 102.599998
      vertex 37.598076 31.500000 68.599998
      vertex 37.380058 31.826284 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex 37.598076 31.500000 102.599998
      vertex 37.598076 31.500000 68.599998
      vertex 37.380058 31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.380058 31.826284 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.598076 31.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.598076 31.500000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.380058 31.826284 68.599998
    endloop
  endfacet
  facet normal 0.751838 0.659348 0.000000
    outer loop
      vertex 37.121319 32.121319 102.599998
      vertex 37.380058 31.826284 68.599998
      vertex 37.121319 32.121319 68.599998
    endloop
  endfacet
  facet normal 0.751838 0.659348 0.000000
    outer loop
      vertex 37.380058 31.826284 102.599998
      vertex 37.380058 31.826284 68.599998
      vertex 37.121319 32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.121319 32.121319 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.380058 31.826284 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.380058 31.826284 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.121319 32.121319 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex 36.826283 32.380058 102.599998
      vertex 37.121319 32.121319 68.599998
      vertex 36.826283 32.380058 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex 37.121319 32.121319 102.599998
      vertex 37.121319 32.121319 68.599998
      vertex 36.826283 32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.826283 32.380058 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.121319 32.121319 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.121319 32.121319 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 36.826283 32.380058 68.599998
    endloop
  endfacet
  facet normal 0.555575 0.831467 0.000000
    outer loop
      vertex 36.500000 32.598076 102.599998
      vertex 36.826283 32.380058 68.599998
      vertex 36.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal 0.555575 0.831467 0.000000
    outer loop
      vertex 36.826283 32.380058 102.599998
      vertex 36.826283 32.380058 68.599998
      vertex 36.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.500000 32.598076 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 36.826283 32.380058 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.826283 32.380058 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 36.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal 0.442284 0.896875 0.000000
    outer loop
      vertex 36.148048 32.771637 102.599998
      vertex 36.500000 32.598076 68.599998
      vertex 36.148048 32.771637 68.599998
    endloop
  endfacet
  facet normal 0.442284 0.896875 0.000000
    outer loop
      vertex 36.500000 32.598076 102.599998
      vertex 36.500000 32.598076 68.599998
      vertex 36.148048 32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.148048 32.771637 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 36.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.500000 32.598076 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 36.148048 32.771637 68.599998
    endloop
  endfacet
  facet normal 0.321446 0.946928 0.000000
    outer loop
      vertex 35.776459 32.897778 102.599998
      vertex 36.148048 32.771637 68.599998
      vertex 35.776459 32.897778 68.599998
    endloop
  endfacet
  facet normal 0.321446 0.946928 0.000000
    outer loop
      vertex 36.148048 32.771637 102.599998
      vertex 36.148048 32.771637 68.599998
      vertex 35.776459 32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.776459 32.897778 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 36.148048 32.771637 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.148048 32.771637 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 35.776459 32.897778 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex 35.391579 32.974335 102.599998
      vertex 35.776459 32.897778 68.599998
      vertex 35.391579 32.974335 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex 35.776459 32.897778 102.599998
      vertex 35.776459 32.897778 68.599998
      vertex 35.391579 32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.391579 32.974335 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 35.776459 32.897778 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 35.776459 32.897778 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 35.391579 32.974335 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex 35.000000 33.000000 102.599998
      vertex 35.391579 32.974335 68.599998
      vertex 35.000000 33.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex 35.391579 32.974335 102.599998
      vertex 35.391579 32.974335 68.599998
      vertex 35.000000 33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.000000 33.000000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 35.391579 32.974335 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 35.391579 32.974335 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 35.000000 33.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex 34.608421 32.974335 102.599998
      vertex 35.000000 33.000000 68.599998
      vertex 34.608421 32.974335 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex 35.000000 33.000000 102.599998
      vertex 35.000000 33.000000 68.599998
      vertex 34.608421 32.974335 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 34.608421 32.974335 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 35.000000 33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 35.000000 33.000000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 34.608421 32.974335 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex 34.223541 32.897778 102.599998
      vertex 34.608421 32.974335 68.599998
      vertex 34.223541 32.897778 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex 34.608421 32.974335 102.599998
      vertex 34.608421 32.974335 68.599998
      vertex 34.223541 32.897778 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 34.223541 32.897778 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 34.608421 32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 34.608421 32.974335 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 34.223541 32.897778 68.599998
    endloop
  endfacet
  facet normal -0.321446 0.946928 0.000000
    outer loop
      vertex 33.851952 32.771637 102.599998
      vertex 34.223541 32.897778 68.599998
      vertex 33.851952 32.771637 68.599998
    endloop
  endfacet
  facet normal -0.321446 0.946928 0.000000
    outer loop
      vertex 34.223541 32.897778 102.599998
      vertex 34.223541 32.897778 68.599998
      vertex 33.851952 32.771637 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 33.851952 32.771637 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 34.223541 32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 34.223541 32.897778 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 33.851952 32.771637 68.599998
    endloop
  endfacet
  facet normal -0.442284 0.896875 0.000000
    outer loop
      vertex 33.500000 32.598076 102.599998
      vertex 33.851952 32.771637 68.599998
      vertex 33.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal -0.442284 0.896875 0.000000
    outer loop
      vertex 33.851952 32.771637 102.599998
      vertex 33.851952 32.771637 68.599998
      vertex 33.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 33.500000 32.598076 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 33.851952 32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 33.851952 32.771637 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 33.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal -0.555575 0.831467 0.000000
    outer loop
      vertex 33.173717 32.380058 102.599998
      vertex 33.500000 32.598076 68.599998
      vertex 33.173717 32.380058 68.599998
    endloop
  endfacet
  facet normal -0.555575 0.831467 0.000000
    outer loop
      vertex 33.500000 32.598076 102.599998
      vertex 33.500000 32.598076 68.599998
      vertex 33.173717 32.380058 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 33.173717 32.380058 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 33.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 33.500000 32.598076 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 33.173717 32.380058 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex 32.878681 32.121319 102.599998
      vertex 33.173717 32.380058 68.599998
      vertex 32.878681 32.121319 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex 33.173717 32.380058 102.599998
      vertex 33.173717 32.380058 68.599998
      vertex 32.878681 32.121319 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.878681 32.121319 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 33.173717 32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 33.173717 32.380058 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.878681 32.121319 68.599998
    endloop
  endfacet
  facet normal -0.751838 0.659348 0.000000
    outer loop
      vertex 32.619942 31.826284 102.599998
      vertex 32.878681 32.121319 68.599998
      vertex 32.619942 31.826284 68.599998
    endloop
  endfacet
  facet normal -0.751838 0.659348 0.000000
    outer loop
      vertex 32.878681 32.121319 102.599998
      vertex 32.878681 32.121319 68.599998
      vertex 32.619942 31.826284 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.619942 31.826284 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.878681 32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.878681 32.121319 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.619942 31.826284 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex 32.401924 31.500000 102.599998
      vertex 32.619942 31.826284 68.599998
      vertex 32.401924 31.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex 32.619942 31.826284 102.599998
      vertex 32.619942 31.826284 68.599998
      vertex 32.401924 31.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.401924 31.500000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.619942 31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.619942 31.826284 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.401924 31.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex 32.228363 31.148050 102.599998
      vertex 32.401924 31.500000 68.599998
      vertex 32.228363 31.148050 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex 32.401924 31.500000 102.599998
      vertex 32.401924 31.500000 68.599998
      vertex 32.228363 31.148050 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.228363 31.148050 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.401924 31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.401924 31.500000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.228363 31.148050 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex 32.102222 30.776457 102.599998
      vertex 32.228363 31.148050 68.599998
      vertex 32.102222 30.776457 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex 32.228363 31.148050 102.599998
      vertex 32.228363 31.148050 68.599998
      vertex 32.102222 30.776457 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.102222 30.776457 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.228363 31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.228363 31.148050 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.102222 30.776457 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex 32.025665 30.391579 102.599998
      vertex 32.102222 30.776457 68.599998
      vertex 32.025665 30.391579 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex 32.102222 30.776457 102.599998
      vertex 32.102222 30.776457 68.599998
      vertex 32.025665 30.391579 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.025665 30.391579 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.102222 30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.102222 30.776457 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.025665 30.391579 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex 32.000000 30.000000 102.599998
      vertex 32.025665 30.391579 68.599998
      vertex 32.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex 32.025665 30.391579 102.599998
      vertex 32.025665 30.391579 68.599998
      vertex 32.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 32.000000 30.000000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.025665 30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.025665 30.391579 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex 32.025665 29.608421 102.599998
      vertex 32.000000 30.000000 68.599998
      vertex 32.025665 29.608421 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex 32.000000 30.000000 102.599998
      vertex 32.000000 30.000000 68.599998
      vertex 32.025665 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.025665 29.608421 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.000000 30.000000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.025665 29.608421 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex 32.102222 29.223543 102.599998
      vertex 32.025665 29.608421 68.599998
      vertex 32.102222 29.223543 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex 32.025665 29.608421 102.599998
      vertex 32.025665 29.608421 68.599998
      vertex 32.102222 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.102222 29.223543 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.025665 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.025665 29.608421 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.102222 29.223543 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex 32.228363 28.851950 102.599998
      vertex 32.102222 29.223543 68.599998
      vertex 32.228363 28.851950 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex 32.102222 29.223543 102.599998
      vertex 32.102222 29.223543 68.599998
      vertex 32.228363 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.228363 28.851950 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.102222 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.102222 29.223543 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.228363 28.851950 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex 32.401924 28.500000 102.599998
      vertex 32.228363 28.851950 68.599998
      vertex 32.401924 28.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex 32.228363 28.851950 102.599998
      vertex 32.228363 28.851950 68.599998
      vertex 32.401924 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.401924 28.500000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.228363 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.228363 28.851950 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.401924 28.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex 32.619942 28.173716 102.599998
      vertex 32.401924 28.500000 68.599998
      vertex 32.619942 28.173716 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex 32.401924 28.500000 102.599998
      vertex 32.401924 28.500000 68.599998
      vertex 32.619942 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.619942 28.173716 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.401924 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.401924 28.500000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.619942 28.173716 68.599998
    endloop
  endfacet
  facet normal -0.751840 -0.659345 -0.000000
    outer loop
      vertex 32.878681 27.878679 102.599998
      vertex 32.619942 28.173716 68.599998
      vertex 32.878681 27.878679 68.599998
    endloop
  endfacet
  facet normal -0.751840 -0.659345 -0.000000
    outer loop
      vertex 32.619942 28.173716 102.599998
      vertex 32.619942 28.173716 68.599998
      vertex 32.878681 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.878681 27.878679 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.619942 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.619942 28.173716 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 32.878681 27.878679 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex 33.173717 27.619940 102.599998
      vertex 32.878681 27.878679 68.599998
      vertex 33.173717 27.619940 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex 32.878681 27.878679 102.599998
      vertex 32.878681 27.878679 68.599998
      vertex 33.173717 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 33.173717 27.619940 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 32.878681 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.878681 27.878679 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 33.173717 27.619940 68.599998
    endloop
  endfacet
  facet normal -0.555571 -0.831469 -0.000000
    outer loop
      vertex 33.500000 27.401924 102.599998
      vertex 33.173717 27.619940 68.599998
      vertex 33.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal -0.555571 -0.831469 -0.000000
    outer loop
      vertex 33.173717 27.619940 102.599998
      vertex 33.173717 27.619940 68.599998
      vertex 33.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 33.500000 27.401924 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 33.173717 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.173717 27.619940 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 33.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal -0.442288 -0.896873 -0.000000
    outer loop
      vertex 33.851952 27.228361 102.599998
      vertex 33.500000 27.401924 68.599998
      vertex 33.851952 27.228361 68.599998
    endloop
  endfacet
  facet normal -0.442288 -0.896873 -0.000000
    outer loop
      vertex 33.500000 27.401924 102.599998
      vertex 33.500000 27.401924 68.599998
      vertex 33.851952 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 33.851952 27.228361 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 33.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.500000 27.401924 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 33.851952 27.228361 68.599998
    endloop
  endfacet
  facet normal -0.321442 -0.946929 -0.000000
    outer loop
      vertex 34.223541 27.102222 102.599998
      vertex 33.851952 27.228361 68.599998
      vertex 34.223541 27.102222 68.599998
    endloop
  endfacet
  facet normal -0.321442 -0.946929 -0.000000
    outer loop
      vertex 33.851952 27.228361 102.599998
      vertex 33.851952 27.228361 68.599998
      vertex 34.223541 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 34.223541 27.102222 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 33.851952 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.851952 27.228361 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 34.223541 27.102222 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex 34.608421 27.025665 102.599998
      vertex 34.223541 27.102222 68.599998
      vertex 34.608421 27.025665 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex 34.223541 27.102222 102.599998
      vertex 34.223541 27.102222 68.599998
      vertex 34.608421 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 34.608421 27.025665 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 34.223541 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 34.223541 27.102222 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 34.608421 27.025665 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex 35.000000 27.000000 102.599998
      vertex 34.608421 27.025665 68.599998
      vertex 35.000000 27.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex 34.608421 27.025665 102.599998
      vertex 34.608421 27.025665 68.599998
      vertex 35.000000 27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 35.000000 27.000000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 34.608421 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 34.608421 27.025665 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 35.000000 27.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex 35.391579 27.025665 102.599998
      vertex 35.000000 27.000000 68.599998
      vertex 35.391579 27.025665 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex 35.000000 27.000000 102.599998
      vertex 35.000000 27.000000 68.599998
      vertex 35.391579 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.391579 27.025665 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 35.000000 27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.000000 27.000000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 35.391579 27.025665 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex 35.776459 27.102222 102.599998
      vertex 35.391579 27.025665 68.599998
      vertex 35.776459 27.102222 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex 35.391579 27.025665 102.599998
      vertex 35.391579 27.025665 68.599998
      vertex 35.776459 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.776459 27.102222 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 35.391579 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.391579 27.025665 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 35.776459 27.102222 68.599998
    endloop
  endfacet
  facet normal 0.321442 -0.946929 0.000000
    outer loop
      vertex 36.148048 27.228361 102.599998
      vertex 35.776459 27.102222 68.599998
      vertex 36.148048 27.228361 68.599998
    endloop
  endfacet
  facet normal 0.321442 -0.946929 0.000000
    outer loop
      vertex 35.776459 27.102222 102.599998
      vertex 35.776459 27.102222 68.599998
      vertex 36.148048 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.148048 27.228361 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 35.776459 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.776459 27.102222 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 36.148048 27.228361 68.599998
    endloop
  endfacet
  facet normal 0.442288 -0.896873 0.000000
    outer loop
      vertex 36.500000 27.401924 102.599998
      vertex 36.148048 27.228361 68.599998
      vertex 36.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal 0.442288 -0.896873 0.000000
    outer loop
      vertex 36.148048 27.228361 102.599998
      vertex 36.148048 27.228361 68.599998
      vertex 36.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.500000 27.401924 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 36.148048 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.148048 27.228361 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 36.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal 0.555571 -0.831469 0.000000
    outer loop
      vertex 36.826283 27.619940 102.599998
      vertex 36.500000 27.401924 68.599998
      vertex 36.826283 27.619940 68.599998
    endloop
  endfacet
  facet normal 0.555571 -0.831469 0.000000
    outer loop
      vertex 36.500000 27.401924 102.599998
      vertex 36.500000 27.401924 68.599998
      vertex 36.826283 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.826283 27.619940 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 36.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.500000 27.401924 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 36.826283 27.619940 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex 37.121319 27.878679 102.599998
      vertex 36.826283 27.619940 68.599998
      vertex 37.121319 27.878679 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex 36.826283 27.619940 102.599998
      vertex 36.826283 27.619940 68.599998
      vertex 37.121319 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.121319 27.878679 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 36.826283 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.826283 27.619940 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.121319 27.878679 68.599998
    endloop
  endfacet
  facet normal 0.751840 -0.659345 0.000000
    outer loop
      vertex 37.380058 28.173716 102.599998
      vertex 37.121319 27.878679 68.599998
      vertex 37.380058 28.173716 68.599998
    endloop
  endfacet
  facet normal 0.751840 -0.659345 0.000000
    outer loop
      vertex 37.121319 27.878679 102.599998
      vertex 37.121319 27.878679 68.599998
      vertex 37.380058 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.380058 28.173716 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.121319 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.121319 27.878679 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.380058 28.173716 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex 37.598076 28.500000 102.599998
      vertex 37.380058 28.173716 68.599998
      vertex 37.598076 28.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex 37.380058 28.173716 102.599998
      vertex 37.380058 28.173716 68.599998
      vertex 37.598076 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.598076 28.500000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.380058 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.380058 28.173716 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.598076 28.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex 37.771637 28.851950 102.599998
      vertex 37.598076 28.500000 68.599998
      vertex 37.771637 28.851950 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex 37.598076 28.500000 102.599998
      vertex 37.598076 28.500000 68.599998
      vertex 37.771637 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.771637 28.851950 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.598076 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.598076 28.500000 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.771637 28.851950 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex 37.897778 29.223543 102.599998
      vertex 37.771637 28.851950 68.599998
      vertex 37.897778 29.223543 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex 37.771637 28.851950 102.599998
      vertex 37.771637 28.851950 68.599998
      vertex 37.897778 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.897778 29.223543 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.771637 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.771637 28.851950 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.897778 29.223543 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex 37.974335 29.608421 102.599998
      vertex 37.897778 29.223543 68.599998
      vertex 37.974335 29.608421 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex 37.897778 29.223543 102.599998
      vertex 37.897778 29.223543 68.599998
      vertex 37.974335 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.974335 29.608421 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.897778 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.897778 29.223543 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 37.974335 29.608421 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex 38.000000 30.000000 102.599998
      vertex 37.974335 29.608421 68.599998
      vertex 38.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex 37.974335 29.608421 102.599998
      vertex 37.974335 29.608421 68.599998
      vertex 38.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 38.000000 30.000000 102.599998
      vertex 35.000000 30.000000 102.599998
      vertex 37.974335 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.974335 29.608421 68.599998
      vertex 35.000000 30.000000 68.599998
      vertex 38.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex 37.974335 -29.608421 102.599998
      vertex 38.000000 -30.000000 68.599998
      vertex 37.974335 -29.608421 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex 38.000000 -30.000000 102.599998
      vertex 38.000000 -30.000000 68.599998
      vertex 37.974335 -29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.974335 -29.608421 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 38.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 38.000000 -30.000000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.974335 -29.608421 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex 37.897778 -29.223543 102.599998
      vertex 37.974335 -29.608421 68.599998
      vertex 37.897778 -29.223543 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex 37.974335 -29.608421 102.599998
      vertex 37.974335 -29.608421 68.599998
      vertex 37.897778 -29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.897778 -29.223543 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.974335 -29.608421 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.974335 -29.608421 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.897778 -29.223543 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex 37.771637 -28.851950 102.599998
      vertex 37.897778 -29.223543 68.599998
      vertex 37.771637 -28.851950 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex 37.897778 -29.223543 102.599998
      vertex 37.897778 -29.223543 68.599998
      vertex 37.771637 -28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.771637 -28.851950 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.897778 -29.223543 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.897778 -29.223543 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.771637 -28.851950 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex 37.598076 -28.500000 102.599998
      vertex 37.771637 -28.851950 68.599998
      vertex 37.598076 -28.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex 37.771637 -28.851950 102.599998
      vertex 37.771637 -28.851950 68.599998
      vertex 37.598076 -28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.598076 -28.500000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.771637 -28.851950 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.771637 -28.851950 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.598076 -28.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex 37.380058 -28.173716 102.599998
      vertex 37.598076 -28.500000 68.599998
      vertex 37.380058 -28.173716 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex 37.598076 -28.500000 102.599998
      vertex 37.598076 -28.500000 68.599998
      vertex 37.380058 -28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.380058 -28.173716 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.598076 -28.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.598076 -28.500000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.380058 -28.173716 68.599998
    endloop
  endfacet
  facet normal 0.751840 0.659345 0.000000
    outer loop
      vertex 37.121319 -27.878679 102.599998
      vertex 37.380058 -28.173716 68.599998
      vertex 37.121319 -27.878679 68.599998
    endloop
  endfacet
  facet normal 0.751840 0.659345 0.000000
    outer loop
      vertex 37.380058 -28.173716 102.599998
      vertex 37.380058 -28.173716 68.599998
      vertex 37.121319 -27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.121319 -27.878679 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.380058 -28.173716 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.380058 -28.173716 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.121319 -27.878679 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex 36.826283 -27.619940 102.599998
      vertex 37.121319 -27.878679 68.599998
      vertex 36.826283 -27.619940 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex 37.121319 -27.878679 102.599998
      vertex 37.121319 -27.878679 68.599998
      vertex 36.826283 -27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.826283 -27.619940 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.121319 -27.878679 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.121319 -27.878679 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 36.826283 -27.619940 68.599998
    endloop
  endfacet
  facet normal 0.555571 0.831469 0.000000
    outer loop
      vertex 36.500000 -27.401924 102.599998
      vertex 36.826283 -27.619940 68.599998
      vertex 36.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal 0.555571 0.831469 0.000000
    outer loop
      vertex 36.826283 -27.619940 102.599998
      vertex 36.826283 -27.619940 68.599998
      vertex 36.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.500000 -27.401924 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 36.826283 -27.619940 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.826283 -27.619940 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 36.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal 0.442288 0.896873 0.000000
    outer loop
      vertex 36.148048 -27.228361 102.599998
      vertex 36.500000 -27.401924 68.599998
      vertex 36.148048 -27.228361 68.599998
    endloop
  endfacet
  facet normal 0.442288 0.896873 0.000000
    outer loop
      vertex 36.500000 -27.401924 102.599998
      vertex 36.500000 -27.401924 68.599998
      vertex 36.148048 -27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.148048 -27.228361 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 36.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.500000 -27.401924 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 36.148048 -27.228361 68.599998
    endloop
  endfacet
  facet normal 0.321442 0.946929 0.000000
    outer loop
      vertex 35.776459 -27.102222 102.599998
      vertex 36.148048 -27.228361 68.599998
      vertex 35.776459 -27.102222 68.599998
    endloop
  endfacet
  facet normal 0.321442 0.946929 0.000000
    outer loop
      vertex 36.148048 -27.228361 102.599998
      vertex 36.148048 -27.228361 68.599998
      vertex 35.776459 -27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.776459 -27.102222 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 36.148048 -27.228361 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.148048 -27.228361 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 35.776459 -27.102222 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex 35.391579 -27.025665 102.599998
      vertex 35.776459 -27.102222 68.599998
      vertex 35.391579 -27.025665 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex 35.776459 -27.102222 102.599998
      vertex 35.776459 -27.102222 68.599998
      vertex 35.391579 -27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.391579 -27.025665 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 35.776459 -27.102222 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 35.776459 -27.102222 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 35.391579 -27.025665 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex 35.000000 -27.000000 102.599998
      vertex 35.391579 -27.025665 68.599998
      vertex 35.000000 -27.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex 35.391579 -27.025665 102.599998
      vertex 35.391579 -27.025665 68.599998
      vertex 35.000000 -27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.000000 -27.000000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 35.391579 -27.025665 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 35.391579 -27.025665 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 35.000000 -27.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex 34.608421 -27.025665 102.599998
      vertex 35.000000 -27.000000 68.599998
      vertex 34.608421 -27.025665 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex 35.000000 -27.000000 102.599998
      vertex 35.000000 -27.000000 68.599998
      vertex 34.608421 -27.025665 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 34.608421 -27.025665 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 35.000000 -27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 35.000000 -27.000000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 34.608421 -27.025665 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex 34.223541 -27.102222 102.599998
      vertex 34.608421 -27.025665 68.599998
      vertex 34.223541 -27.102222 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex 34.608421 -27.025665 102.599998
      vertex 34.608421 -27.025665 68.599998
      vertex 34.223541 -27.102222 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 34.223541 -27.102222 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 34.608421 -27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 34.608421 -27.025665 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 34.223541 -27.102222 68.599998
    endloop
  endfacet
  facet normal -0.321442 0.946929 0.000000
    outer loop
      vertex 33.851952 -27.228361 102.599998
      vertex 34.223541 -27.102222 68.599998
      vertex 33.851952 -27.228361 68.599998
    endloop
  endfacet
  facet normal -0.321442 0.946929 0.000000
    outer loop
      vertex 34.223541 -27.102222 102.599998
      vertex 34.223541 -27.102222 68.599998
      vertex 33.851952 -27.228361 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 33.851952 -27.228361 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 34.223541 -27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 34.223541 -27.102222 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 33.851952 -27.228361 68.599998
    endloop
  endfacet
  facet normal -0.442288 0.896873 0.000000
    outer loop
      vertex 33.500000 -27.401924 102.599998
      vertex 33.851952 -27.228361 68.599998
      vertex 33.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal -0.442288 0.896873 0.000000
    outer loop
      vertex 33.851952 -27.228361 102.599998
      vertex 33.851952 -27.228361 68.599998
      vertex 33.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 33.500000 -27.401924 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 33.851952 -27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 33.851952 -27.228361 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 33.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal -0.555571 0.831469 0.000000
    outer loop
      vertex 33.173717 -27.619940 102.599998
      vertex 33.500000 -27.401924 68.599998
      vertex 33.173717 -27.619940 68.599998
    endloop
  endfacet
  facet normal -0.555571 0.831469 0.000000
    outer loop
      vertex 33.500000 -27.401924 102.599998
      vertex 33.500000 -27.401924 68.599998
      vertex 33.173717 -27.619940 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 33.173717 -27.619940 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 33.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 33.500000 -27.401924 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 33.173717 -27.619940 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex 32.878681 -27.878679 102.599998
      vertex 33.173717 -27.619940 68.599998
      vertex 32.878681 -27.878679 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex 33.173717 -27.619940 102.599998
      vertex 33.173717 -27.619940 68.599998
      vertex 32.878681 -27.878679 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.878681 -27.878679 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 33.173717 -27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 33.173717 -27.619940 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.878681 -27.878679 68.599998
    endloop
  endfacet
  facet normal -0.751840 0.659345 0.000000
    outer loop
      vertex 32.619942 -28.173716 102.599998
      vertex 32.878681 -27.878679 68.599998
      vertex 32.619942 -28.173716 68.599998
    endloop
  endfacet
  facet normal -0.751840 0.659345 0.000000
    outer loop
      vertex 32.878681 -27.878679 102.599998
      vertex 32.878681 -27.878679 68.599998
      vertex 32.619942 -28.173716 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.619942 -28.173716 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.878681 -27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.878681 -27.878679 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.619942 -28.173716 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex 32.401924 -28.500000 102.599998
      vertex 32.619942 -28.173716 68.599998
      vertex 32.401924 -28.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex 32.619942 -28.173716 102.599998
      vertex 32.619942 -28.173716 68.599998
      vertex 32.401924 -28.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.401924 -28.500000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.619942 -28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.619942 -28.173716 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.401924 -28.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex 32.228363 -28.851950 102.599998
      vertex 32.401924 -28.500000 68.599998
      vertex 32.228363 -28.851950 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex 32.401924 -28.500000 102.599998
      vertex 32.401924 -28.500000 68.599998
      vertex 32.228363 -28.851950 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.228363 -28.851950 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.401924 -28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.401924 -28.500000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.228363 -28.851950 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex 32.102222 -29.223543 102.599998
      vertex 32.228363 -28.851950 68.599998
      vertex 32.102222 -29.223543 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex 32.228363 -28.851950 102.599998
      vertex 32.228363 -28.851950 68.599998
      vertex 32.102222 -29.223543 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.102222 -29.223543 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.228363 -28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.228363 -28.851950 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.102222 -29.223543 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex 32.025665 -29.608421 102.599998
      vertex 32.102222 -29.223543 68.599998
      vertex 32.025665 -29.608421 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex 32.102222 -29.223543 102.599998
      vertex 32.102222 -29.223543 68.599998
      vertex 32.025665 -29.608421 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 32.025665 -29.608421 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.102222 -29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.102222 -29.223543 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.025665 -29.608421 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex 32.000000 -30.000000 102.599998
      vertex 32.025665 -29.608421 68.599998
      vertex 32.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex 32.025665 -29.608421 102.599998
      vertex 32.025665 -29.608421 68.599998
      vertex 32.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 32.000000 -30.000000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.025665 -29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 32.025665 -29.608421 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex 32.025665 -30.391579 102.599998
      vertex 32.000000 -30.000000 68.599998
      vertex 32.025665 -30.391579 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex 32.000000 -30.000000 102.599998
      vertex 32.000000 -30.000000 68.599998
      vertex 32.025665 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.025665 -30.391579 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.000000 -30.000000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.025665 -30.391579 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex 32.102222 -30.776457 102.599998
      vertex 32.025665 -30.391579 68.599998
      vertex 32.102222 -30.776457 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex 32.025665 -30.391579 102.599998
      vertex 32.025665 -30.391579 68.599998
      vertex 32.102222 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.102222 -30.776457 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.025665 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.025665 -30.391579 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.102222 -30.776457 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex 32.228363 -31.148050 102.599998
      vertex 32.102222 -30.776457 68.599998
      vertex 32.228363 -31.148050 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex 32.102222 -30.776457 102.599998
      vertex 32.102222 -30.776457 68.599998
      vertex 32.228363 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.228363 -31.148050 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.102222 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.102222 -30.776457 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.228363 -31.148050 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex 32.401924 -31.500000 102.599998
      vertex 32.228363 -31.148050 68.599998
      vertex 32.401924 -31.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex 32.228363 -31.148050 102.599998
      vertex 32.228363 -31.148050 68.599998
      vertex 32.401924 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.401924 -31.500000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.228363 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.228363 -31.148050 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.401924 -31.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex 32.619942 -31.826284 102.599998
      vertex 32.401924 -31.500000 68.599998
      vertex 32.619942 -31.826284 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex 32.401924 -31.500000 102.599998
      vertex 32.401924 -31.500000 68.599998
      vertex 32.619942 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.619942 -31.826284 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.401924 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.401924 -31.500000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.619942 -31.826284 68.599998
    endloop
  endfacet
  facet normal -0.751838 -0.659348 -0.000000
    outer loop
      vertex 32.878681 -32.121319 102.599998
      vertex 32.619942 -31.826284 68.599998
      vertex 32.878681 -32.121319 68.599998
    endloop
  endfacet
  facet normal -0.751838 -0.659348 -0.000000
    outer loop
      vertex 32.619942 -31.826284 102.599998
      vertex 32.619942 -31.826284 68.599998
      vertex 32.878681 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 32.878681 -32.121319 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.619942 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.619942 -31.826284 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 32.878681 -32.121319 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex 33.173717 -32.380058 102.599998
      vertex 32.878681 -32.121319 68.599998
      vertex 33.173717 -32.380058 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex 32.878681 -32.121319 102.599998
      vertex 32.878681 -32.121319 68.599998
      vertex 33.173717 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 33.173717 -32.380058 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 32.878681 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 32.878681 -32.121319 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 33.173717 -32.380058 68.599998
    endloop
  endfacet
  facet normal -0.555575 -0.831467 -0.000000
    outer loop
      vertex 33.500000 -32.598076 102.599998
      vertex 33.173717 -32.380058 68.599998
      vertex 33.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal -0.555575 -0.831467 -0.000000
    outer loop
      vertex 33.173717 -32.380058 102.599998
      vertex 33.173717 -32.380058 68.599998
      vertex 33.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 33.500000 -32.598076 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 33.173717 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.173717 -32.380058 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 33.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal -0.442284 -0.896875 -0.000000
    outer loop
      vertex 33.851952 -32.771637 102.599998
      vertex 33.500000 -32.598076 68.599998
      vertex 33.851952 -32.771637 68.599998
    endloop
  endfacet
  facet normal -0.442284 -0.896875 -0.000000
    outer loop
      vertex 33.500000 -32.598076 102.599998
      vertex 33.500000 -32.598076 68.599998
      vertex 33.851952 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 33.851952 -32.771637 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 33.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.500000 -32.598076 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 33.851952 -32.771637 68.599998
    endloop
  endfacet
  facet normal -0.321446 -0.946928 -0.000000
    outer loop
      vertex 34.223541 -32.897778 102.599998
      vertex 33.851952 -32.771637 68.599998
      vertex 34.223541 -32.897778 68.599998
    endloop
  endfacet
  facet normal -0.321446 -0.946928 -0.000000
    outer loop
      vertex 33.851952 -32.771637 102.599998
      vertex 33.851952 -32.771637 68.599998
      vertex 34.223541 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 34.223541 -32.897778 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 33.851952 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.851952 -32.771637 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 34.223541 -32.897778 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex 34.608421 -32.974335 102.599998
      vertex 34.223541 -32.897778 68.599998
      vertex 34.608421 -32.974335 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex 34.223541 -32.897778 102.599998
      vertex 34.223541 -32.897778 68.599998
      vertex 34.608421 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 34.608421 -32.974335 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 34.223541 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 34.223541 -32.897778 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 34.608421 -32.974335 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex 35.000000 -33.000000 102.599998
      vertex 34.608421 -32.974335 68.599998
      vertex 35.000000 -33.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex 34.608421 -32.974335 102.599998
      vertex 34.608421 -32.974335 68.599998
      vertex 35.000000 -33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 35.000000 -33.000000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 34.608421 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 34.608421 -32.974335 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 35.000000 -33.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex 35.391579 -32.974335 102.599998
      vertex 35.000000 -33.000000 68.599998
      vertex 35.391579 -32.974335 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex 35.000000 -33.000000 102.599998
      vertex 35.000000 -33.000000 68.599998
      vertex 35.391579 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.391579 -32.974335 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 35.000000 -33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.000000 -33.000000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 35.391579 -32.974335 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex 35.776459 -32.897778 102.599998
      vertex 35.391579 -32.974335 68.599998
      vertex 35.776459 -32.897778 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex 35.391579 -32.974335 102.599998
      vertex 35.391579 -32.974335 68.599998
      vertex 35.776459 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.776459 -32.897778 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 35.391579 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.391579 -32.974335 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 35.776459 -32.897778 68.599998
    endloop
  endfacet
  facet normal 0.321446 -0.946928 0.000000
    outer loop
      vertex 36.148048 -32.771637 102.599998
      vertex 35.776459 -32.897778 68.599998
      vertex 36.148048 -32.771637 68.599998
    endloop
  endfacet
  facet normal 0.321446 -0.946928 0.000000
    outer loop
      vertex 35.776459 -32.897778 102.599998
      vertex 35.776459 -32.897778 68.599998
      vertex 36.148048 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.148048 -32.771637 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 35.776459 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.776459 -32.897778 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 36.148048 -32.771637 68.599998
    endloop
  endfacet
  facet normal 0.442284 -0.896875 0.000000
    outer loop
      vertex 36.500000 -32.598076 102.599998
      vertex 36.148048 -32.771637 68.599998
      vertex 36.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal 0.442284 -0.896875 0.000000
    outer loop
      vertex 36.148048 -32.771637 102.599998
      vertex 36.148048 -32.771637 68.599998
      vertex 36.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.500000 -32.598076 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 36.148048 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.148048 -32.771637 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 36.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal 0.555575 -0.831467 0.000000
    outer loop
      vertex 36.826283 -32.380058 102.599998
      vertex 36.500000 -32.598076 68.599998
      vertex 36.826283 -32.380058 68.599998
    endloop
  endfacet
  facet normal 0.555575 -0.831467 0.000000
    outer loop
      vertex 36.500000 -32.598076 102.599998
      vertex 36.500000 -32.598076 68.599998
      vertex 36.826283 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.826283 -32.380058 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 36.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.500000 -32.598076 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 36.826283 -32.380058 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex 37.121319 -32.121319 102.599998
      vertex 36.826283 -32.380058 68.599998
      vertex 37.121319 -32.121319 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex 36.826283 -32.380058 102.599998
      vertex 36.826283 -32.380058 68.599998
      vertex 37.121319 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.121319 -32.121319 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 36.826283 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.826283 -32.380058 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.121319 -32.121319 68.599998
    endloop
  endfacet
  facet normal 0.751838 -0.659348 0.000000
    outer loop
      vertex 37.380058 -31.826284 102.599998
      vertex 37.121319 -32.121319 68.599998
      vertex 37.380058 -31.826284 68.599998
    endloop
  endfacet
  facet normal 0.751838 -0.659348 0.000000
    outer loop
      vertex 37.121319 -32.121319 102.599998
      vertex 37.121319 -32.121319 68.599998
      vertex 37.380058 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.380058 -31.826284 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.121319 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.121319 -32.121319 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.380058 -31.826284 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex 37.598076 -31.500000 102.599998
      vertex 37.380058 -31.826284 68.599998
      vertex 37.598076 -31.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex 37.380058 -31.826284 102.599998
      vertex 37.380058 -31.826284 68.599998
      vertex 37.598076 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.598076 -31.500000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.380058 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.380058 -31.826284 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.598076 -31.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex 37.771637 -31.148050 102.599998
      vertex 37.598076 -31.500000 68.599998
      vertex 37.771637 -31.148050 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex 37.598076 -31.500000 102.599998
      vertex 37.598076 -31.500000 68.599998
      vertex 37.771637 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.771637 -31.148050 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.598076 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.598076 -31.500000 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.771637 -31.148050 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex 37.897778 -30.776457 102.599998
      vertex 37.771637 -31.148050 68.599998
      vertex 37.897778 -30.776457 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex 37.771637 -31.148050 102.599998
      vertex 37.771637 -31.148050 68.599998
      vertex 37.897778 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.897778 -30.776457 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.771637 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.771637 -31.148050 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.897778 -30.776457 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex 37.974335 -30.391579 102.599998
      vertex 37.897778 -30.776457 68.599998
      vertex 37.974335 -30.391579 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex 37.897778 -30.776457 102.599998
      vertex 37.897778 -30.776457 68.599998
      vertex 37.974335 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.974335 -30.391579 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.897778 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.897778 -30.776457 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 37.974335 -30.391579 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex 38.000000 -30.000000 102.599998
      vertex 37.974335 -30.391579 68.599998
      vertex 38.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex 37.974335 -30.391579 102.599998
      vertex 37.974335 -30.391579 68.599998
      vertex 38.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 38.000000 -30.000000 102.599998
      vertex 35.000000 -30.000000 102.599998
      vertex 37.974335 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.974335 -30.391579 68.599998
      vertex 35.000000 -30.000000 68.599998
      vertex 38.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex -32.025665 30.391579 102.599998
      vertex -32.000000 30.000000 68.599998
      vertex -32.025665 30.391579 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex -32.000000 30.000000 102.599998
      vertex -32.000000 30.000000 68.599998
      vertex -32.025665 30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.025665 30.391579 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.000000 30.000000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.025665 30.391579 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex -32.102222 30.776457 102.599998
      vertex -32.025665 30.391579 68.599998
      vertex -32.102222 30.776457 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex -32.025665 30.391579 102.599998
      vertex -32.025665 30.391579 68.599998
      vertex -32.102222 30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.102222 30.776457 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.025665 30.391579 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.025665 30.391579 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.102222 30.776457 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex -32.228363 31.148050 102.599998
      vertex -32.102222 30.776457 68.599998
      vertex -32.228363 31.148050 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex -32.102222 30.776457 102.599998
      vertex -32.102222 30.776457 68.599998
      vertex -32.228363 31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.228363 31.148050 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.102222 30.776457 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.102222 30.776457 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.228363 31.148050 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex -32.401924 31.500000 102.599998
      vertex -32.228363 31.148050 68.599998
      vertex -32.401924 31.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex -32.228363 31.148050 102.599998
      vertex -32.228363 31.148050 68.599998
      vertex -32.401924 31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.401924 31.500000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.228363 31.148050 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.228363 31.148050 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.401924 31.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex -32.619942 31.826284 102.599998
      vertex -32.401924 31.500000 68.599998
      vertex -32.619942 31.826284 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex -32.401924 31.500000 102.599998
      vertex -32.401924 31.500000 68.599998
      vertex -32.619942 31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.619942 31.826284 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.401924 31.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.401924 31.500000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.619942 31.826284 68.599998
    endloop
  endfacet
  facet normal 0.751838 0.659348 0.000000
    outer loop
      vertex -32.878681 32.121319 102.599998
      vertex -32.619942 31.826284 68.599998
      vertex -32.878681 32.121319 68.599998
    endloop
  endfacet
  facet normal 0.751838 0.659348 0.000000
    outer loop
      vertex -32.619942 31.826284 102.599998
      vertex -32.619942 31.826284 68.599998
      vertex -32.878681 32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.878681 32.121319 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.619942 31.826284 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.619942 31.826284 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.878681 32.121319 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex -33.173717 32.380058 102.599998
      vertex -32.878681 32.121319 68.599998
      vertex -33.173717 32.380058 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex -32.878681 32.121319 102.599998
      vertex -32.878681 32.121319 68.599998
      vertex -33.173717 32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.173717 32.380058 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.878681 32.121319 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.878681 32.121319 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -33.173717 32.380058 68.599998
    endloop
  endfacet
  facet normal 0.555575 0.831467 0.000000
    outer loop
      vertex -33.500000 32.598076 102.599998
      vertex -33.173717 32.380058 68.599998
      vertex -33.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal 0.555575 0.831467 0.000000
    outer loop
      vertex -33.173717 32.380058 102.599998
      vertex -33.173717 32.380058 68.599998
      vertex -33.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.500000 32.598076 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -33.173717 32.380058 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -33.173717 32.380058 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -33.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal 0.442284 0.896875 0.000000
    outer loop
      vertex -33.851952 32.771637 102.599998
      vertex -33.500000 32.598076 68.599998
      vertex -33.851952 32.771637 68.599998
    endloop
  endfacet
  facet normal 0.442284 0.896875 0.000000
    outer loop
      vertex -33.500000 32.598076 102.599998
      vertex -33.500000 32.598076 68.599998
      vertex -33.851952 32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.851952 32.771637 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -33.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -33.500000 32.598076 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -33.851952 32.771637 68.599998
    endloop
  endfacet
  facet normal 0.321446 0.946928 0.000000
    outer loop
      vertex -34.223541 32.897778 102.599998
      vertex -33.851952 32.771637 68.599998
      vertex -34.223541 32.897778 68.599998
    endloop
  endfacet
  facet normal 0.321446 0.946928 0.000000
    outer loop
      vertex -33.851952 32.771637 102.599998
      vertex -33.851952 32.771637 68.599998
      vertex -34.223541 32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.223541 32.897778 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -33.851952 32.771637 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -33.851952 32.771637 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -34.223541 32.897778 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex -34.608421 32.974335 102.599998
      vertex -34.223541 32.897778 68.599998
      vertex -34.608421 32.974335 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex -34.223541 32.897778 102.599998
      vertex -34.223541 32.897778 68.599998
      vertex -34.608421 32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.608421 32.974335 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -34.223541 32.897778 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -34.223541 32.897778 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -34.608421 32.974335 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex -35.000000 33.000000 102.599998
      vertex -34.608421 32.974335 68.599998
      vertex -35.000000 33.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex -34.608421 32.974335 102.599998
      vertex -34.608421 32.974335 68.599998
      vertex -35.000000 33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -35.000000 33.000000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -34.608421 32.974335 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -34.608421 32.974335 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -35.000000 33.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex -35.391579 32.974335 102.599998
      vertex -35.000000 33.000000 68.599998
      vertex -35.391579 32.974335 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex -35.000000 33.000000 102.599998
      vertex -35.000000 33.000000 68.599998
      vertex -35.391579 32.974335 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -35.391579 32.974335 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -35.000000 33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -35.000000 33.000000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -35.391579 32.974335 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex -35.776459 32.897778 102.599998
      vertex -35.391579 32.974335 68.599998
      vertex -35.776459 32.897778 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex -35.391579 32.974335 102.599998
      vertex -35.391579 32.974335 68.599998
      vertex -35.776459 32.897778 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -35.776459 32.897778 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -35.391579 32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -35.391579 32.974335 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -35.776459 32.897778 68.599998
    endloop
  endfacet
  facet normal -0.321446 0.946928 0.000000
    outer loop
      vertex -36.148048 32.771637 102.599998
      vertex -35.776459 32.897778 68.599998
      vertex -36.148048 32.771637 68.599998
    endloop
  endfacet
  facet normal -0.321446 0.946928 0.000000
    outer loop
      vertex -35.776459 32.897778 102.599998
      vertex -35.776459 32.897778 68.599998
      vertex -36.148048 32.771637 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -36.148048 32.771637 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -35.776459 32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -35.776459 32.897778 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -36.148048 32.771637 68.599998
    endloop
  endfacet
  facet normal -0.442284 0.896875 0.000000
    outer loop
      vertex -36.500000 32.598076 102.599998
      vertex -36.148048 32.771637 68.599998
      vertex -36.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal -0.442284 0.896875 0.000000
    outer loop
      vertex -36.148048 32.771637 102.599998
      vertex -36.148048 32.771637 68.599998
      vertex -36.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -36.500000 32.598076 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -36.148048 32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -36.148048 32.771637 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -36.500000 32.598076 68.599998
    endloop
  endfacet
  facet normal -0.555575 0.831467 0.000000
    outer loop
      vertex -36.826283 32.380058 102.599998
      vertex -36.500000 32.598076 68.599998
      vertex -36.826283 32.380058 68.599998
    endloop
  endfacet
  facet normal -0.555575 0.831467 0.000000
    outer loop
      vertex -36.500000 32.598076 102.599998
      vertex -36.500000 32.598076 68.599998
      vertex -36.826283 32.380058 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -36.826283 32.380058 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -36.500000 32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -36.500000 32.598076 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -36.826283 32.380058 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex -37.121319 32.121319 102.599998
      vertex -36.826283 32.380058 68.599998
      vertex -37.121319 32.121319 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex -36.826283 32.380058 102.599998
      vertex -36.826283 32.380058 68.599998
      vertex -37.121319 32.121319 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.121319 32.121319 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -36.826283 32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -36.826283 32.380058 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.121319 32.121319 68.599998
    endloop
  endfacet
  facet normal -0.751838 0.659348 0.000000
    outer loop
      vertex -37.380058 31.826284 102.599998
      vertex -37.121319 32.121319 68.599998
      vertex -37.380058 31.826284 68.599998
    endloop
  endfacet
  facet normal -0.751838 0.659348 0.000000
    outer loop
      vertex -37.121319 32.121319 102.599998
      vertex -37.121319 32.121319 68.599998
      vertex -37.380058 31.826284 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.380058 31.826284 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.121319 32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.121319 32.121319 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.380058 31.826284 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex -37.598076 31.500000 102.599998
      vertex -37.380058 31.826284 68.599998
      vertex -37.598076 31.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex -37.380058 31.826284 102.599998
      vertex -37.380058 31.826284 68.599998
      vertex -37.598076 31.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.598076 31.500000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.380058 31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.380058 31.826284 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.598076 31.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex -37.771637 31.148050 102.599998
      vertex -37.598076 31.500000 68.599998
      vertex -37.771637 31.148050 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex -37.598076 31.500000 102.599998
      vertex -37.598076 31.500000 68.599998
      vertex -37.771637 31.148050 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.771637 31.148050 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.598076 31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.598076 31.500000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.771637 31.148050 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex -37.897778 30.776457 102.599998
      vertex -37.771637 31.148050 68.599998
      vertex -37.897778 30.776457 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex -37.771637 31.148050 102.599998
      vertex -37.771637 31.148050 68.599998
      vertex -37.897778 30.776457 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.897778 30.776457 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.771637 31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.771637 31.148050 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.897778 30.776457 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex -37.974335 30.391579 102.599998
      vertex -37.897778 30.776457 68.599998
      vertex -37.974335 30.391579 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex -37.897778 30.776457 102.599998
      vertex -37.897778 30.776457 68.599998
      vertex -37.974335 30.391579 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.974335 30.391579 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.897778 30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.897778 30.776457 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.974335 30.391579 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex -38.000000 30.000000 102.599998
      vertex -37.974335 30.391579 68.599998
      vertex -38.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex -37.974335 30.391579 102.599998
      vertex -37.974335 30.391579 68.599998
      vertex -38.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -38.000000 30.000000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.974335 30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.974335 30.391579 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -38.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex -37.974335 29.608421 102.599998
      vertex -38.000000 30.000000 68.599998
      vertex -37.974335 29.608421 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex -38.000000 30.000000 102.599998
      vertex -38.000000 30.000000 68.599998
      vertex -37.974335 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.974335 29.608421 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -38.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -38.000000 30.000000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.974335 29.608421 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex -37.897778 29.223543 102.599998
      vertex -37.974335 29.608421 68.599998
      vertex -37.897778 29.223543 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex -37.974335 29.608421 102.599998
      vertex -37.974335 29.608421 68.599998
      vertex -37.897778 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.897778 29.223543 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.974335 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.974335 29.608421 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.897778 29.223543 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex -37.771637 28.851950 102.599998
      vertex -37.897778 29.223543 68.599998
      vertex -37.771637 28.851950 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex -37.897778 29.223543 102.599998
      vertex -37.897778 29.223543 68.599998
      vertex -37.771637 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.771637 28.851950 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.897778 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.897778 29.223543 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.771637 28.851950 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex -37.598076 28.500000 102.599998
      vertex -37.771637 28.851950 68.599998
      vertex -37.598076 28.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex -37.771637 28.851950 102.599998
      vertex -37.771637 28.851950 68.599998
      vertex -37.598076 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.598076 28.500000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.771637 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.771637 28.851950 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.598076 28.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex -37.380058 28.173716 102.599998
      vertex -37.598076 28.500000 68.599998
      vertex -37.380058 28.173716 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex -37.598076 28.500000 102.599998
      vertex -37.598076 28.500000 68.599998
      vertex -37.380058 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.380058 28.173716 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.598076 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.598076 28.500000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.380058 28.173716 68.599998
    endloop
  endfacet
  facet normal -0.751840 -0.659345 -0.000000
    outer loop
      vertex -37.121319 27.878679 102.599998
      vertex -37.380058 28.173716 68.599998
      vertex -37.121319 27.878679 68.599998
    endloop
  endfacet
  facet normal -0.751840 -0.659345 -0.000000
    outer loop
      vertex -37.380058 28.173716 102.599998
      vertex -37.380058 28.173716 68.599998
      vertex -37.121319 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.121319 27.878679 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.380058 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.380058 28.173716 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -37.121319 27.878679 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex -36.826283 27.619940 102.599998
      vertex -37.121319 27.878679 68.599998
      vertex -36.826283 27.619940 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex -37.121319 27.878679 102.599998
      vertex -37.121319 27.878679 68.599998
      vertex -36.826283 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -36.826283 27.619940 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -37.121319 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.121319 27.878679 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -36.826283 27.619940 68.599998
    endloop
  endfacet
  facet normal -0.555571 -0.831469 -0.000000
    outer loop
      vertex -36.500000 27.401924 102.599998
      vertex -36.826283 27.619940 68.599998
      vertex -36.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal -0.555571 -0.831469 -0.000000
    outer loop
      vertex -36.826283 27.619940 102.599998
      vertex -36.826283 27.619940 68.599998
      vertex -36.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -36.500000 27.401924 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -36.826283 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -36.826283 27.619940 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -36.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal -0.442288 -0.896873 -0.000000
    outer loop
      vertex -36.148048 27.228361 102.599998
      vertex -36.500000 27.401924 68.599998
      vertex -36.148048 27.228361 68.599998
    endloop
  endfacet
  facet normal -0.442288 -0.896873 -0.000000
    outer loop
      vertex -36.500000 27.401924 102.599998
      vertex -36.500000 27.401924 68.599998
      vertex -36.148048 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -36.148048 27.228361 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -36.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -36.500000 27.401924 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -36.148048 27.228361 68.599998
    endloop
  endfacet
  facet normal -0.321442 -0.946929 -0.000000
    outer loop
      vertex -35.776459 27.102222 102.599998
      vertex -36.148048 27.228361 68.599998
      vertex -35.776459 27.102222 68.599998
    endloop
  endfacet
  facet normal -0.321442 -0.946929 -0.000000
    outer loop
      vertex -36.148048 27.228361 102.599998
      vertex -36.148048 27.228361 68.599998
      vertex -35.776459 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -35.776459 27.102222 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -36.148048 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -36.148048 27.228361 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -35.776459 27.102222 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex -35.391579 27.025665 102.599998
      vertex -35.776459 27.102222 68.599998
      vertex -35.391579 27.025665 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex -35.776459 27.102222 102.599998
      vertex -35.776459 27.102222 68.599998
      vertex -35.391579 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -35.391579 27.025665 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -35.776459 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -35.776459 27.102222 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -35.391579 27.025665 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex -35.000000 27.000000 102.599998
      vertex -35.391579 27.025665 68.599998
      vertex -35.000000 27.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex -35.391579 27.025665 102.599998
      vertex -35.391579 27.025665 68.599998
      vertex -35.000000 27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -35.000000 27.000000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -35.391579 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -35.391579 27.025665 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -35.000000 27.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex -34.608421 27.025665 102.599998
      vertex -35.000000 27.000000 68.599998
      vertex -34.608421 27.025665 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex -35.000000 27.000000 102.599998
      vertex -35.000000 27.000000 68.599998
      vertex -34.608421 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.608421 27.025665 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -35.000000 27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -35.000000 27.000000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -34.608421 27.025665 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex -34.223541 27.102222 102.599998
      vertex -34.608421 27.025665 68.599998
      vertex -34.223541 27.102222 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex -34.608421 27.025665 102.599998
      vertex -34.608421 27.025665 68.599998
      vertex -34.223541 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.223541 27.102222 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -34.608421 27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -34.608421 27.025665 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -34.223541 27.102222 68.599998
    endloop
  endfacet
  facet normal 0.321442 -0.946929 0.000000
    outer loop
      vertex -33.851952 27.228361 102.599998
      vertex -34.223541 27.102222 68.599998
      vertex -33.851952 27.228361 68.599998
    endloop
  endfacet
  facet normal 0.321442 -0.946929 0.000000
    outer loop
      vertex -34.223541 27.102222 102.599998
      vertex -34.223541 27.102222 68.599998
      vertex -33.851952 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.851952 27.228361 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -34.223541 27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -34.223541 27.102222 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -33.851952 27.228361 68.599998
    endloop
  endfacet
  facet normal 0.442288 -0.896873 0.000000
    outer loop
      vertex -33.500000 27.401924 102.599998
      vertex -33.851952 27.228361 68.599998
      vertex -33.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal 0.442288 -0.896873 0.000000
    outer loop
      vertex -33.851952 27.228361 102.599998
      vertex -33.851952 27.228361 68.599998
      vertex -33.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.500000 27.401924 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -33.851952 27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -33.851952 27.228361 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -33.500000 27.401924 68.599998
    endloop
  endfacet
  facet normal 0.555571 -0.831469 0.000000
    outer loop
      vertex -33.173717 27.619940 102.599998
      vertex -33.500000 27.401924 68.599998
      vertex -33.173717 27.619940 68.599998
    endloop
  endfacet
  facet normal 0.555571 -0.831469 0.000000
    outer loop
      vertex -33.500000 27.401924 102.599998
      vertex -33.500000 27.401924 68.599998
      vertex -33.173717 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.173717 27.619940 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -33.500000 27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -33.500000 27.401924 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -33.173717 27.619940 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex -32.878681 27.878679 102.599998
      vertex -33.173717 27.619940 68.599998
      vertex -32.878681 27.878679 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex -33.173717 27.619940 102.599998
      vertex -33.173717 27.619940 68.599998
      vertex -32.878681 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.878681 27.878679 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -33.173717 27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -33.173717 27.619940 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.878681 27.878679 68.599998
    endloop
  endfacet
  facet normal 0.751840 -0.659345 0.000000
    outer loop
      vertex -32.619942 28.173716 102.599998
      vertex -32.878681 27.878679 68.599998
      vertex -32.619942 28.173716 68.599998
    endloop
  endfacet
  facet normal 0.751840 -0.659345 0.000000
    outer loop
      vertex -32.878681 27.878679 102.599998
      vertex -32.878681 27.878679 68.599998
      vertex -32.619942 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.619942 28.173716 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.878681 27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.878681 27.878679 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.619942 28.173716 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex -32.401924 28.500000 102.599998
      vertex -32.619942 28.173716 68.599998
      vertex -32.401924 28.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex -32.619942 28.173716 102.599998
      vertex -32.619942 28.173716 68.599998
      vertex -32.401924 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.401924 28.500000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.619942 28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.619942 28.173716 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.401924 28.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex -32.228363 28.851950 102.599998
      vertex -32.401924 28.500000 68.599998
      vertex -32.228363 28.851950 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex -32.401924 28.500000 102.599998
      vertex -32.401924 28.500000 68.599998
      vertex -32.228363 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.228363 28.851950 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.401924 28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.401924 28.500000 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.228363 28.851950 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex -32.102222 29.223543 102.599998
      vertex -32.228363 28.851950 68.599998
      vertex -32.102222 29.223543 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex -32.228363 28.851950 102.599998
      vertex -32.228363 28.851950 68.599998
      vertex -32.102222 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.102222 29.223543 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.228363 28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.228363 28.851950 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.102222 29.223543 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex -32.025665 29.608421 102.599998
      vertex -32.102222 29.223543 68.599998
      vertex -32.025665 29.608421 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex -32.102222 29.223543 102.599998
      vertex -32.102222 29.223543 68.599998
      vertex -32.025665 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.025665 29.608421 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.102222 29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.102222 29.223543 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.025665 29.608421 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex -32.000000 30.000000 102.599998
      vertex -32.025665 29.608421 68.599998
      vertex -32.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex -32.025665 29.608421 102.599998
      vertex -32.025665 29.608421 68.599998
      vertex -32.000000 30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.000000 30.000000 102.599998
      vertex -35.000000 30.000000 102.599998
      vertex -32.025665 29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.025665 29.608421 68.599998
      vertex -35.000000 30.000000 68.599998
      vertex -32.000000 30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex -32.025665 -29.608421 102.599998
      vertex -32.000000 -30.000000 68.599998
      vertex -32.025665 -29.608421 68.599998
    endloop
  endfacet
  facet normal 0.997859 0.065403 0.000000
    outer loop
      vertex -32.000000 -30.000000 102.599998
      vertex -32.000000 -30.000000 68.599998
      vertex -32.025665 -29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.025665 -29.608421 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.000000 -30.000000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.025665 -29.608421 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex -32.102222 -29.223543 102.599998
      vertex -32.025665 -29.608421 68.599998
      vertex -32.102222 -29.223543 68.599998
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex -32.025665 -29.608421 102.599998
      vertex -32.025665 -29.608421 68.599998
      vertex -32.102222 -29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.102222 -29.223543 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.025665 -29.608421 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.025665 -29.608421 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.102222 -29.223543 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex -32.228363 -28.851950 102.599998
      vertex -32.102222 -29.223543 68.599998
      vertex -32.228363 -28.851950 68.599998
    endloop
  endfacet
  facet normal 0.946929 0.321443 0.000000
    outer loop
      vertex -32.102222 -29.223543 102.599998
      vertex -32.102222 -29.223543 68.599998
      vertex -32.228363 -28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.228363 -28.851950 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.102222 -29.223543 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.102222 -29.223543 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.228363 -28.851950 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex -32.401924 -28.500000 102.599998
      vertex -32.228363 -28.851950 68.599998
      vertex -32.401924 -28.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 0.442286 0.000000
    outer loop
      vertex -32.228363 -28.851950 102.599998
      vertex -32.228363 -28.851950 68.599998
      vertex -32.401924 -28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.401924 -28.500000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.228363 -28.851950 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.228363 -28.851950 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.401924 -28.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex -32.619942 -28.173716 102.599998
      vertex -32.401924 -28.500000 68.599998
      vertex -32.619942 -28.173716 68.599998
    endloop
  endfacet
  facet normal 0.831468 0.555573 0.000000
    outer loop
      vertex -32.401924 -28.500000 102.599998
      vertex -32.401924 -28.500000 68.599998
      vertex -32.619942 -28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.619942 -28.173716 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.401924 -28.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.401924 -28.500000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.619942 -28.173716 68.599998
    endloop
  endfacet
  facet normal 0.751840 0.659345 0.000000
    outer loop
      vertex -32.878681 -27.878679 102.599998
      vertex -32.619942 -28.173716 68.599998
      vertex -32.878681 -27.878679 68.599998
    endloop
  endfacet
  facet normal 0.751840 0.659345 0.000000
    outer loop
      vertex -32.619942 -28.173716 102.599998
      vertex -32.619942 -28.173716 68.599998
      vertex -32.878681 -27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.878681 -27.878679 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.619942 -28.173716 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.619942 -28.173716 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.878681 -27.878679 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex -33.173717 -27.619940 102.599998
      vertex -32.878681 -27.878679 68.599998
      vertex -33.173717 -27.619940 68.599998
    endloop
  endfacet
  facet normal 0.659345 0.751840 0.000000
    outer loop
      vertex -32.878681 -27.878679 102.599998
      vertex -32.878681 -27.878679 68.599998
      vertex -33.173717 -27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.173717 -27.619940 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.878681 -27.878679 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -32.878681 -27.878679 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -33.173717 -27.619940 68.599998
    endloop
  endfacet
  facet normal 0.555571 0.831469 0.000000
    outer loop
      vertex -33.500000 -27.401924 102.599998
      vertex -33.173717 -27.619940 68.599998
      vertex -33.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal 0.555571 0.831469 0.000000
    outer loop
      vertex -33.173717 -27.619940 102.599998
      vertex -33.173717 -27.619940 68.599998
      vertex -33.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.500000 -27.401924 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -33.173717 -27.619940 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -33.173717 -27.619940 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -33.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal 0.442288 0.896873 0.000000
    outer loop
      vertex -33.851952 -27.228361 102.599998
      vertex -33.500000 -27.401924 68.599998
      vertex -33.851952 -27.228361 68.599998
    endloop
  endfacet
  facet normal 0.442288 0.896873 0.000000
    outer loop
      vertex -33.500000 -27.401924 102.599998
      vertex -33.500000 -27.401924 68.599998
      vertex -33.851952 -27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.851952 -27.228361 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -33.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -33.500000 -27.401924 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -33.851952 -27.228361 68.599998
    endloop
  endfacet
  facet normal 0.321442 0.946929 0.000000
    outer loop
      vertex -34.223541 -27.102222 102.599998
      vertex -33.851952 -27.228361 68.599998
      vertex -34.223541 -27.102222 68.599998
    endloop
  endfacet
  facet normal 0.321442 0.946929 0.000000
    outer loop
      vertex -33.851952 -27.228361 102.599998
      vertex -33.851952 -27.228361 68.599998
      vertex -34.223541 -27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.223541 -27.102222 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -33.851952 -27.228361 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -33.851952 -27.228361 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -34.223541 -27.102222 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex -34.608421 -27.025665 102.599998
      vertex -34.223541 -27.102222 68.599998
      vertex -34.608421 -27.025665 68.599998
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex -34.223541 -27.102222 102.599998
      vertex -34.223541 -27.102222 68.599998
      vertex -34.608421 -27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.608421 -27.025665 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -34.223541 -27.102222 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -34.223541 -27.102222 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -34.608421 -27.025665 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex -35.000000 -27.000000 102.599998
      vertex -34.608421 -27.025665 68.599998
      vertex -35.000000 -27.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex -34.608421 -27.025665 102.599998
      vertex -34.608421 -27.025665 68.599998
      vertex -35.000000 -27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -35.000000 -27.000000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -34.608421 -27.025665 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex -34.608421 -27.025665 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -35.000000 -27.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex -35.391579 -27.025665 102.599998
      vertex -35.000000 -27.000000 68.599998
      vertex -35.391579 -27.025665 68.599998
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex -35.000000 -27.000000 102.599998
      vertex -35.000000 -27.000000 68.599998
      vertex -35.391579 -27.025665 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -35.391579 -27.025665 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -35.000000 -27.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -35.000000 -27.000000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -35.391579 -27.025665 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex -35.776459 -27.102222 102.599998
      vertex -35.391579 -27.025665 68.599998
      vertex -35.776459 -27.102222 68.599998
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex -35.391579 -27.025665 102.599998
      vertex -35.391579 -27.025665 68.599998
      vertex -35.776459 -27.102222 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -35.776459 -27.102222 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -35.391579 -27.025665 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -35.391579 -27.025665 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -35.776459 -27.102222 68.599998
    endloop
  endfacet
  facet normal -0.321442 0.946929 0.000000
    outer loop
      vertex -36.148048 -27.228361 102.599998
      vertex -35.776459 -27.102222 68.599998
      vertex -36.148048 -27.228361 68.599998
    endloop
  endfacet
  facet normal -0.321442 0.946929 0.000000
    outer loop
      vertex -35.776459 -27.102222 102.599998
      vertex -35.776459 -27.102222 68.599998
      vertex -36.148048 -27.228361 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -36.148048 -27.228361 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -35.776459 -27.102222 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -35.776459 -27.102222 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -36.148048 -27.228361 68.599998
    endloop
  endfacet
  facet normal -0.442288 0.896873 0.000000
    outer loop
      vertex -36.500000 -27.401924 102.599998
      vertex -36.148048 -27.228361 68.599998
      vertex -36.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal -0.442288 0.896873 0.000000
    outer loop
      vertex -36.148048 -27.228361 102.599998
      vertex -36.148048 -27.228361 68.599998
      vertex -36.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -36.500000 -27.401924 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -36.148048 -27.228361 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -36.148048 -27.228361 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -36.500000 -27.401924 68.599998
    endloop
  endfacet
  facet normal -0.555571 0.831469 0.000000
    outer loop
      vertex -36.826283 -27.619940 102.599998
      vertex -36.500000 -27.401924 68.599998
      vertex -36.826283 -27.619940 68.599998
    endloop
  endfacet
  facet normal -0.555571 0.831469 0.000000
    outer loop
      vertex -36.500000 -27.401924 102.599998
      vertex -36.500000 -27.401924 68.599998
      vertex -36.826283 -27.619940 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -36.826283 -27.619940 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -36.500000 -27.401924 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -36.500000 -27.401924 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -36.826283 -27.619940 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex -37.121319 -27.878679 102.599998
      vertex -36.826283 -27.619940 68.599998
      vertex -37.121319 -27.878679 68.599998
    endloop
  endfacet
  facet normal -0.659345 0.751840 0.000000
    outer loop
      vertex -36.826283 -27.619940 102.599998
      vertex -36.826283 -27.619940 68.599998
      vertex -37.121319 -27.878679 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.121319 -27.878679 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -36.826283 -27.619940 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -36.826283 -27.619940 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.121319 -27.878679 68.599998
    endloop
  endfacet
  facet normal -0.751840 0.659345 0.000000
    outer loop
      vertex -37.380058 -28.173716 102.599998
      vertex -37.121319 -27.878679 68.599998
      vertex -37.380058 -28.173716 68.599998
    endloop
  endfacet
  facet normal -0.751840 0.659345 0.000000
    outer loop
      vertex -37.121319 -27.878679 102.599998
      vertex -37.121319 -27.878679 68.599998
      vertex -37.380058 -28.173716 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.380058 -28.173716 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.121319 -27.878679 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.121319 -27.878679 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.380058 -28.173716 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex -37.598076 -28.500000 102.599998
      vertex -37.380058 -28.173716 68.599998
      vertex -37.598076 -28.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 0.555573 0.000000
    outer loop
      vertex -37.380058 -28.173716 102.599998
      vertex -37.380058 -28.173716 68.599998
      vertex -37.598076 -28.500000 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.598076 -28.500000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.380058 -28.173716 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.380058 -28.173716 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.598076 -28.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex -37.771637 -28.851950 102.599998
      vertex -37.598076 -28.500000 68.599998
      vertex -37.771637 -28.851950 68.599998
    endloop
  endfacet
  facet normal -0.896874 0.442286 0.000000
    outer loop
      vertex -37.598076 -28.500000 102.599998
      vertex -37.598076 -28.500000 68.599998
      vertex -37.771637 -28.851950 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.771637 -28.851950 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.598076 -28.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.598076 -28.500000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.771637 -28.851950 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex -37.897778 -29.223543 102.599998
      vertex -37.771637 -28.851950 68.599998
      vertex -37.897778 -29.223543 68.599998
    endloop
  endfacet
  facet normal -0.946929 0.321443 0.000000
    outer loop
      vertex -37.771637 -28.851950 102.599998
      vertex -37.771637 -28.851950 68.599998
      vertex -37.897778 -29.223543 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.897778 -29.223543 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.771637 -28.851950 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.771637 -28.851950 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.897778 -29.223543 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex -37.974335 -29.608421 102.599998
      vertex -37.897778 -29.223543 68.599998
      vertex -37.974335 -29.608421 68.599998
    endloop
  endfacet
  facet normal -0.980785 0.195091 0.000000
    outer loop
      vertex -37.897778 -29.223543 102.599998
      vertex -37.897778 -29.223543 68.599998
      vertex -37.974335 -29.608421 102.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -37.974335 -29.608421 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.897778 -29.223543 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.897778 -29.223543 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.974335 -29.608421 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex -38.000000 -30.000000 102.599998
      vertex -37.974335 -29.608421 68.599998
      vertex -38.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex -37.974335 -29.608421 102.599998
      vertex -37.974335 -29.608421 68.599998
      vertex -38.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -38.000000 -30.000000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.974335 -29.608421 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex -37.974335 -29.608421 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -38.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex -37.974335 -30.391579 102.599998
      vertex -38.000000 -30.000000 68.599998
      vertex -37.974335 -30.391579 68.599998
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex -38.000000 -30.000000 102.599998
      vertex -38.000000 -30.000000 68.599998
      vertex -37.974335 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.974335 -30.391579 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -38.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -38.000000 -30.000000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.974335 -30.391579 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex -37.897778 -30.776457 102.599998
      vertex -37.974335 -30.391579 68.599998
      vertex -37.897778 -30.776457 68.599998
    endloop
  endfacet
  facet normal -0.980785 -0.195091 -0.000000
    outer loop
      vertex -37.974335 -30.391579 102.599998
      vertex -37.974335 -30.391579 68.599998
      vertex -37.897778 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.897778 -30.776457 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.974335 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.974335 -30.391579 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.897778 -30.776457 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex -37.771637 -31.148050 102.599998
      vertex -37.897778 -30.776457 68.599998
      vertex -37.771637 -31.148050 68.599998
    endloop
  endfacet
  facet normal -0.946929 -0.321443 -0.000000
    outer loop
      vertex -37.897778 -30.776457 102.599998
      vertex -37.897778 -30.776457 68.599998
      vertex -37.771637 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.771637 -31.148050 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.897778 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.897778 -30.776457 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.771637 -31.148050 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex -37.598076 -31.500000 102.599998
      vertex -37.771637 -31.148050 68.599998
      vertex -37.598076 -31.500000 68.599998
    endloop
  endfacet
  facet normal -0.896874 -0.442286 -0.000000
    outer loop
      vertex -37.771637 -31.148050 102.599998
      vertex -37.771637 -31.148050 68.599998
      vertex -37.598076 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.598076 -31.500000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.771637 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.771637 -31.148050 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.598076 -31.500000 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex -37.380058 -31.826284 102.599998
      vertex -37.598076 -31.500000 68.599998
      vertex -37.380058 -31.826284 68.599998
    endloop
  endfacet
  facet normal -0.831468 -0.555573 -0.000000
    outer loop
      vertex -37.598076 -31.500000 102.599998
      vertex -37.598076 -31.500000 68.599998
      vertex -37.380058 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.380058 -31.826284 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.598076 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.598076 -31.500000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.380058 -31.826284 68.599998
    endloop
  endfacet
  facet normal -0.751838 -0.659348 -0.000000
    outer loop
      vertex -37.121319 -32.121319 102.599998
      vertex -37.380058 -31.826284 68.599998
      vertex -37.121319 -32.121319 68.599998
    endloop
  endfacet
  facet normal -0.751838 -0.659348 -0.000000
    outer loop
      vertex -37.380058 -31.826284 102.599998
      vertex -37.380058 -31.826284 68.599998
      vertex -37.121319 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -37.121319 -32.121319 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.380058 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.380058 -31.826284 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -37.121319 -32.121319 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex -36.826283 -32.380058 102.599998
      vertex -37.121319 -32.121319 68.599998
      vertex -36.826283 -32.380058 68.599998
    endloop
  endfacet
  facet normal -0.659345 -0.751840 -0.000000
    outer loop
      vertex -37.121319 -32.121319 102.599998
      vertex -37.121319 -32.121319 68.599998
      vertex -36.826283 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -36.826283 -32.380058 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -37.121319 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -37.121319 -32.121319 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -36.826283 -32.380058 68.599998
    endloop
  endfacet
  facet normal -0.555575 -0.831467 -0.000000
    outer loop
      vertex -36.500000 -32.598076 102.599998
      vertex -36.826283 -32.380058 68.599998
      vertex -36.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal -0.555575 -0.831467 -0.000000
    outer loop
      vertex -36.826283 -32.380058 102.599998
      vertex -36.826283 -32.380058 68.599998
      vertex -36.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -36.500000 -32.598076 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -36.826283 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -36.826283 -32.380058 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -36.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal -0.442284 -0.896875 -0.000000
    outer loop
      vertex -36.148048 -32.771637 102.599998
      vertex -36.500000 -32.598076 68.599998
      vertex -36.148048 -32.771637 68.599998
    endloop
  endfacet
  facet normal -0.442284 -0.896875 -0.000000
    outer loop
      vertex -36.500000 -32.598076 102.599998
      vertex -36.500000 -32.598076 68.599998
      vertex -36.148048 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -36.148048 -32.771637 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -36.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -36.500000 -32.598076 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -36.148048 -32.771637 68.599998
    endloop
  endfacet
  facet normal -0.321446 -0.946928 -0.000000
    outer loop
      vertex -35.776459 -32.897778 102.599998
      vertex -36.148048 -32.771637 68.599998
      vertex -35.776459 -32.897778 68.599998
    endloop
  endfacet
  facet normal -0.321446 -0.946928 -0.000000
    outer loop
      vertex -36.148048 -32.771637 102.599998
      vertex -36.148048 -32.771637 68.599998
      vertex -35.776459 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -35.776459 -32.897778 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -36.148048 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -36.148048 -32.771637 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -35.776459 -32.897778 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex -35.391579 -32.974335 102.599998
      vertex -35.776459 -32.897778 68.599998
      vertex -35.391579 -32.974335 68.599998
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex -35.776459 -32.897778 102.599998
      vertex -35.776459 -32.897778 68.599998
      vertex -35.391579 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -35.391579 -32.974335 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -35.776459 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -35.776459 -32.897778 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -35.391579 -32.974335 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex -35.000000 -33.000000 102.599998
      vertex -35.391579 -32.974335 68.599998
      vertex -35.000000 -33.000000 68.599998
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex -35.391579 -32.974335 102.599998
      vertex -35.391579 -32.974335 68.599998
      vertex -35.000000 -33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex -35.000000 -33.000000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -35.391579 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -35.391579 -32.974335 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -35.000000 -33.000000 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex -34.608421 -32.974335 102.599998
      vertex -35.000000 -33.000000 68.599998
      vertex -34.608421 -32.974335 68.599998
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex -35.000000 -33.000000 102.599998
      vertex -35.000000 -33.000000 68.599998
      vertex -34.608421 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.608421 -32.974335 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -35.000000 -33.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -35.000000 -33.000000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -34.608421 -32.974335 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex -34.223541 -32.897778 102.599998
      vertex -34.608421 -32.974335 68.599998
      vertex -34.223541 -32.897778 68.599998
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex -34.608421 -32.974335 102.599998
      vertex -34.608421 -32.974335 68.599998
      vertex -34.223541 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -34.223541 -32.897778 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -34.608421 -32.974335 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -34.608421 -32.974335 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -34.223541 -32.897778 68.599998
    endloop
  endfacet
  facet normal 0.321446 -0.946928 0.000000
    outer loop
      vertex -33.851952 -32.771637 102.599998
      vertex -34.223541 -32.897778 68.599998
      vertex -33.851952 -32.771637 68.599998
    endloop
  endfacet
  facet normal 0.321446 -0.946928 0.000000
    outer loop
      vertex -34.223541 -32.897778 102.599998
      vertex -34.223541 -32.897778 68.599998
      vertex -33.851952 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.851952 -32.771637 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -34.223541 -32.897778 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -34.223541 -32.897778 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -33.851952 -32.771637 68.599998
    endloop
  endfacet
  facet normal 0.442284 -0.896875 0.000000
    outer loop
      vertex -33.500000 -32.598076 102.599998
      vertex -33.851952 -32.771637 68.599998
      vertex -33.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal 0.442284 -0.896875 0.000000
    outer loop
      vertex -33.851952 -32.771637 102.599998
      vertex -33.851952 -32.771637 68.599998
      vertex -33.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.500000 -32.598076 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -33.851952 -32.771637 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -33.851952 -32.771637 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -33.500000 -32.598076 68.599998
    endloop
  endfacet
  facet normal 0.555575 -0.831467 0.000000
    outer loop
      vertex -33.173717 -32.380058 102.599998
      vertex -33.500000 -32.598076 68.599998
      vertex -33.173717 -32.380058 68.599998
    endloop
  endfacet
  facet normal 0.555575 -0.831467 0.000000
    outer loop
      vertex -33.500000 -32.598076 102.599998
      vertex -33.500000 -32.598076 68.599998
      vertex -33.173717 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -33.173717 -32.380058 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -33.500000 -32.598076 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -33.500000 -32.598076 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -33.173717 -32.380058 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex -32.878681 -32.121319 102.599998
      vertex -33.173717 -32.380058 68.599998
      vertex -32.878681 -32.121319 68.599998
    endloop
  endfacet
  facet normal 0.659345 -0.751840 0.000000
    outer loop
      vertex -33.173717 -32.380058 102.599998
      vertex -33.173717 -32.380058 68.599998
      vertex -32.878681 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.878681 -32.121319 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -33.173717 -32.380058 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -33.173717 -32.380058 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.878681 -32.121319 68.599998
    endloop
  endfacet
  facet normal 0.751838 -0.659348 0.000000
    outer loop
      vertex -32.619942 -31.826284 102.599998
      vertex -32.878681 -32.121319 68.599998
      vertex -32.619942 -31.826284 68.599998
    endloop
  endfacet
  facet normal 0.751838 -0.659348 0.000000
    outer loop
      vertex -32.878681 -32.121319 102.599998
      vertex -32.878681 -32.121319 68.599998
      vertex -32.619942 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.619942 -31.826284 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.878681 -32.121319 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.878681 -32.121319 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.619942 -31.826284 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex -32.401924 -31.500000 102.599998
      vertex -32.619942 -31.826284 68.599998
      vertex -32.401924 -31.500000 68.599998
    endloop
  endfacet
  facet normal 0.831468 -0.555573 0.000000
    outer loop
      vertex -32.619942 -31.826284 102.599998
      vertex -32.619942 -31.826284 68.599998
      vertex -32.401924 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.401924 -31.500000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.619942 -31.826284 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.619942 -31.826284 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.401924 -31.500000 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex -32.228363 -31.148050 102.599998
      vertex -32.401924 -31.500000 68.599998
      vertex -32.228363 -31.148050 68.599998
    endloop
  endfacet
  facet normal 0.896874 -0.442286 0.000000
    outer loop
      vertex -32.401924 -31.500000 102.599998
      vertex -32.401924 -31.500000 68.599998
      vertex -32.228363 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.228363 -31.148050 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.401924 -31.500000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.401924 -31.500000 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.228363 -31.148050 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex -32.102222 -30.776457 102.599998
      vertex -32.228363 -31.148050 68.599998
      vertex -32.102222 -30.776457 68.599998
    endloop
  endfacet
  facet normal 0.946929 -0.321443 0.000000
    outer loop
      vertex -32.228363 -31.148050 102.599998
      vertex -32.228363 -31.148050 68.599998
      vertex -32.102222 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.102222 -30.776457 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.228363 -31.148050 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.228363 -31.148050 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.102222 -30.776457 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex -32.025665 -30.391579 102.599998
      vertex -32.102222 -30.776457 68.599998
      vertex -32.025665 -30.391579 68.599998
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex -32.102222 -30.776457 102.599998
      vertex -32.102222 -30.776457 68.599998
      vertex -32.025665 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.025665 -30.391579 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.102222 -30.776457 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.102222 -30.776457 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.025665 -30.391579 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex -32.000000 -30.000000 102.599998
      vertex -32.025665 -30.391579 68.599998
      vertex -32.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal 0.997859 -0.065403 0.000000
    outer loop
      vertex -32.025665 -30.391579 102.599998
      vertex -32.025665 -30.391579 68.599998
      vertex -32.000000 -30.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex -32.000000 -30.000000 102.599998
      vertex -35.000000 -30.000000 102.599998
      vertex -32.025665 -30.391579 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex -32.025665 -30.391579 68.599998
      vertex -35.000000 -30.000000 68.599998
      vertex -32.000000 -30.000000 68.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 46.000000 39.000000 102.599998
      vertex -46.000000 -39.000000 102.599998
      vertex -46.000000 39.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 46.000000 -39.000000 102.599998
      vertex -46.000000 -39.000000 102.599998
      vertex 46.000000 39.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 46.000000 39.000000 106.599998
      vertex -46.000000 -39.000000 106.599998
      vertex 46.000000 -39.000000 106.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -46.000000 39.000000 106.599998
      vertex -46.000000 -39.000000 106.599998
      vertex 46.000000 39.000000 106.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 46.000000 -39.000000 106.599998
      vertex -46.000000 -39.000000 102.599998
      vertex 46.000000 -39.000000 102.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -46.000000 -39.000000 106.599998
      vertex -46.000000 -39.000000 102.599998
      vertex 46.000000 -39.000000 106.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 46.000000 39.000000 106.599998
      vertex -46.000000 39.000000 102.599998
      vertex -46.000000 39.000000 106.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 46.000000 39.000000 102.599998
      vertex -46.000000 39.000000 102.599998
      vertex 46.000000 39.000000 106.599998
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -46.000000 39.000000 106.599998
      vertex -46.000000 -39.000000 102.599998
      vertex -46.000000 -39.000000 106.599998
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -46.000000 39.000000 102.599998
      vertex -46.000000 -39.000000 102.599998
      vertex -46.000000 39.000000 106.599998
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 46.000000 39.000000 106.599998
      vertex 46.000000 -39.000000 102.599998
      vertex 46.000000 39.000000 102.599998
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 46.000000 -39.000000 106.599998
      vertex 46.000000 -39.000000 102.599998
      vertex 46.000000 39.000000 106.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 42.500000 28.000000 106.599998
      vertex -42.500000 -28.000000 106.599998
      vertex -42.500000 28.000000 106.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 42.500000 -28.000000 106.599998
      vertex -42.500000 -28.000000 106.599998
      vertex 42.500000 28.000000 106.599998
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 42.500000 28.000000 123.599998
      vertex -42.500000 -28.000000 123.599998
      vertex 42.500000 -28.000000 123.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -42.500000 28.000000 123.599998
      vertex -42.500000 -28.000000 123.599998
      vertex 42.500000 28.000000 123.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 42.500000 -28.000000 123.599998
      vertex -42.500000 -28.000000 106.599998
      vertex 42.500000 -28.000000 106.599998
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -42.500000 -28.000000 123.599998
      vertex -42.500000 -28.000000 106.599998
      vertex 42.500000 -28.000000 123.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 42.500000 28.000000 123.599998
      vertex -42.500000 28.000000 106.599998
      vertex -42.500000 28.000000 123.599998
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 42.500000 28.000000 106.599998
      vertex -42.500000 28.000000 106.599998
      vertex 42.500000 28.000000 123.599998
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -42.500000 28.000000 123.599998
      vertex -42.500000 -28.000000 106.599998
      vertex -42.500000 -28.000000 123.599998
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -42.500000 28.000000 106.599998
      vertex -42.500000 -28.000000 106.599998
      vertex -42.500000 28.000000 123.599998
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 42.500000 28.000000 123.599998
      vertex 42.500000 -28.000000 106.599998
      vertex 42.500000 28.000000 106.599998
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 42.500000 -28.000000 123.599998
      vertex 42.500000 -28.000000 106.599998
      vertex 42.500000 28.000000 123.599998
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 25.000000 39.950001 -16.500000
      vertex -25.000000 23.950001 -16.500000
      vertex -25.000000 39.950001 -16.500000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 25.000000 23.950001 -16.500000
      vertex -25.000000 23.950001 -16.500000
      vertex 25.000000 39.950001 -16.500000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 25.000000 39.950001 16.500000
      vertex -25.000000 23.950001 16.500000
      vertex 25.000000 23.950001 16.500000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -25.000000 39.950001 16.500000
      vertex -25.000000 23.950001 16.500000
      vertex 25.000000 39.950001 16.500000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 25.000000 23.950001 16.500000
      vertex -25.000000 23.950001 -16.500000
      vertex 25.000000 23.950001 -16.500000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -25.000000 23.950001 16.500000
      vertex -25.000000 23.950001 -16.500000
      vertex 25.000000 23.950001 16.500000
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 25.000000 39.950001 16.500000
      vertex -25.000000 39.950001 -16.500000
      vertex -25.000000 39.950001 16.500000
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 25.000000 39.950001 -16.500000
      vertex -25.000000 39.950001 -16.500000
      vertex 25.000000 39.950001 16.500000
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -25.000000 39.950001 16.500000
      vertex -25.000000 23.950001 -16.500000
      vertex -25.000000 23.950001 16.500000
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -25.000000 39.950001 -16.500000
      vertex -25.000000 23.950001 -16.500000
      vertex -25.000000 39.950001 16.500000
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 25.000000 39.950001 16.500000
      vertex 25.000000 23.950001 -16.500000
      vertex 25.000000 39.950001 -16.500000
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 25.000000 23.950001 16.500000
      vertex 25.000000 23.950001 -16.500000
      vertex 25.000000 39.950001 16.500000
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex 41.358841 23.949991 2.153653
      vertex 41.500000 39.950001 0.000029
      vertex 41.358841 39.949993 2.153712
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex 41.500000 23.950001 -0.000029
      vertex 41.500000 39.950001 0.000029
      vertex 41.358841 23.949991 2.153653
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 41.358841 23.949991 2.153653
      vertex 25.000000 23.950001 -0.000029
      vertex 41.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 41.500000 39.950001 0.000029
      vertex 25.000000 39.950001 0.000029
      vertex 41.358841 39.949993 2.153712
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195091
    outer loop
      vertex 40.937775 23.949984 4.270485
      vertex 41.358841 39.949993 2.153712
      vertex 40.937775 39.949986 4.270544
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195091
    outer loop
      vertex 41.358841 23.949991 2.153653
      vertex 41.358841 39.949993 2.153712
      vertex 40.937775 23.949984 4.270485
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.937775 23.949984 4.270485
      vertex 25.000000 23.950001 -0.000029
      vertex 41.358841 23.949991 2.153653
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 41.358841 39.949993 2.153712
      vertex 25.000000 39.950001 0.000029
      vertex 40.937775 39.949986 4.270544
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321439
    outer loop
      vertex 40.244011 23.949976 6.314247
      vertex 40.937775 39.949986 4.270544
      vertex 40.244011 39.949978 6.314306
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321439
    outer loop
      vertex 40.937775 23.949984 4.270485
      vertex 40.937775 39.949986 4.270544
      vertex 40.244011 23.949976 6.314247
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.244011 23.949976 6.314247
      vertex 25.000000 23.950001 -0.000029
      vertex 40.937775 23.949984 4.270485
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 40.937775 39.949986 4.270544
      vertex 25.000000 39.950001 0.000029
      vertex 40.244011 39.949978 6.314306
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442289
    outer loop
      vertex 39.289417 23.949970 8.249970
      vertex 40.244011 39.949978 6.314306
      vertex 39.289417 39.949970 8.250030
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442289
    outer loop
      vertex 40.244011 23.949976 6.314247
      vertex 40.244011 39.949978 6.314306
      vertex 39.289417 23.949970 8.249970
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex 39.289417 23.949970 8.249970
      vertex 25.000000 23.950001 -0.000029
      vertex 40.244011 23.949976 6.314247
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 40.244011 39.949978 6.314306
      vertex 25.000000 39.950001 0.000029
      vertex 39.289417 39.949970 8.250030
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex 38.090328 23.949963 10.044534
      vertex 39.289417 39.949970 8.250030
      vertex 38.090328 39.949963 10.044593
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex 39.289417 23.949970 8.249970
      vertex 39.289417 39.949970 8.250030
      vertex 38.090328 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 38.090328 23.949963 10.044534
      vertex 25.000000 23.950001 -0.000029
      vertex 39.289417 23.949970 8.249970
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 39.289417 39.949970 8.250030
      vertex 25.000000 39.950001 0.000029
      vertex 38.090328 39.949963 10.044593
    endloop
  endfacet
  facet normal 0.751841 -0.000002 0.659345
    outer loop
      vertex 36.667263 23.949957 11.667233
      vertex 38.090328 39.949963 10.044593
      vertex 36.667263 39.949959 11.667292
    endloop
  endfacet
  facet normal 0.751841 -0.000002 0.659345
    outer loop
      vertex 38.090328 23.949963 10.044534
      vertex 38.090328 39.949963 10.044593
      vertex 36.667263 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 36.667263 23.949957 11.667233
      vertex 25.000000 23.950001 -0.000029
      vertex 38.090328 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000003
    outer loop
      vertex 38.090328 39.949963 10.044593
      vertex 25.000000 39.950001 0.000029
      vertex 36.667263 39.949959 11.667292
    endloop
  endfacet
  facet normal 0.659345 -0.000003 0.751840
    outer loop
      vertex 35.044563 23.949951 13.090301
      vertex 36.667263 39.949959 11.667292
      vertex 35.044563 39.949951 13.090360
    endloop
  endfacet
  facet normal 0.659345 -0.000003 0.751840
    outer loop
      vertex 36.667263 23.949957 11.667233
      vertex 36.667263 39.949959 11.667292
      vertex 35.044563 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 35.044563 23.949951 13.090301
      vertex 25.000000 23.950001 -0.000029
      vertex 36.667263 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 36.667263 39.949959 11.667292
      vertex 25.000000 39.950001 0.000029
      vertex 35.044563 39.949951 13.090360
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex 33.250000 23.949947 14.289390
      vertex 35.044563 39.949951 13.090360
      vertex 33.250000 39.949947 14.289449
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex 35.044563 23.949951 13.090301
      vertex 35.044563 39.949951 13.090360
      vertex 33.250000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 33.250000 23.949947 14.289390
      vertex 25.000000 23.950001 -0.000029
      vertex 35.044563 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 35.044563 39.949951 13.090360
      vertex 25.000000 39.950001 0.000029
      vertex 33.250000 39.949947 14.289449
    endloop
  endfacet
  facet normal 0.442288 -0.000003 0.896873
    outer loop
      vertex 31.314276 23.949944 15.243983
      vertex 33.250000 39.949947 14.289449
      vertex 31.314276 39.949944 15.244041
    endloop
  endfacet
  facet normal 0.442289 -0.000003 0.896873
    outer loop
      vertex 33.250000 23.949947 14.289390
      vertex 33.250000 39.949947 14.289449
      vertex 31.314276 23.949944 15.243983
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 31.314276 23.949944 15.243983
      vertex 25.000000 23.950001 -0.000029
      vertex 33.250000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 33.250000 39.949947 14.289449
      vertex 25.000000 39.950001 0.000029
      vertex 31.314276 39.949944 15.244041
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex 29.270514 23.949942 15.937747
      vertex 31.314276 39.949944 15.244041
      vertex 29.270514 39.949940 15.937805
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex 31.314276 23.949944 15.243983
      vertex 31.314276 39.949944 15.244041
      vertex 29.270514 23.949942 15.937747
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 29.270514 23.949942 15.937747
      vertex 25.000000 23.950001 -0.000029
      vertex 31.314276 23.949944 15.243983
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 31.314276 39.949944 15.244041
      vertex 25.000000 39.950001 0.000029
      vertex 29.270514 39.949940 15.937805
    endloop
  endfacet
  facet normal 0.195091 -0.000004 0.980785
    outer loop
      vertex 27.153683 23.949940 16.358810
      vertex 29.270514 39.949940 15.937805
      vertex 27.153683 39.949940 16.358870
    endloop
  endfacet
  facet normal 0.195090 -0.000004 0.980785
    outer loop
      vertex 29.270514 23.949942 15.937747
      vertex 29.270514 39.949940 15.937805
      vertex 27.153683 23.949940 16.358810
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 27.153683 23.949940 16.358810
      vertex 25.000000 23.950001 -0.000029
      vertex 29.270514 23.949942 15.937747
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 29.270514 39.949940 15.937805
      vertex 25.000000 39.950001 0.000029
      vertex 27.153683 39.949940 16.358870
    endloop
  endfacet
  facet normal 0.065403 -0.000004 0.997859
    outer loop
      vertex 25.000000 23.949940 16.499971
      vertex 27.153683 39.949940 16.358870
      vertex 25.000000 39.949940 16.500029
    endloop
  endfacet
  facet normal 0.065404 -0.000004 0.997859
    outer loop
      vertex 27.153683 23.949940 16.358810
      vertex 27.153683 39.949940 16.358870
      vertex 25.000000 23.949940 16.499971
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 25.000000 23.949940 16.499971
      vertex 25.000000 23.950001 -0.000029
      vertex 27.153683 23.949940 16.358810
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 27.153683 39.949940 16.358870
      vertex 25.000000 39.950001 0.000029
      vertex 25.000000 39.949940 16.500029
    endloop
  endfacet
  facet normal -0.065403 -0.000004 0.997859
    outer loop
      vertex 22.846317 23.949940 16.358810
      vertex 25.000000 39.949940 16.500029
      vertex 22.846317 39.949940 16.358870
    endloop
  endfacet
  facet normal -0.065404 -0.000004 0.997859
    outer loop
      vertex 25.000000 23.949940 16.499971
      vertex 25.000000 39.949940 16.500029
      vertex 22.846317 23.949940 16.358810
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 22.846317 23.949940 16.358810
      vertex 25.000000 23.950001 -0.000029
      vertex 25.000000 23.949940 16.499971
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 25.000000 39.949940 16.500029
      vertex 25.000000 39.950001 0.000029
      vertex 22.846317 39.949940 16.358870
    endloop
  endfacet
  facet normal -0.195091 -0.000004 0.980785
    outer loop
      vertex 20.729486 23.949942 15.937747
      vertex 22.846317 39.949940 16.358870
      vertex 20.729486 39.949940 15.937805
    endloop
  endfacet
  facet normal -0.195090 -0.000004 0.980785
    outer loop
      vertex 22.846317 23.949940 16.358810
      vertex 22.846317 39.949940 16.358870
      vertex 20.729486 23.949942 15.937747
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 20.729486 23.949942 15.937747
      vertex 25.000000 23.950001 -0.000029
      vertex 22.846317 23.949940 16.358810
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 22.846317 39.949940 16.358870
      vertex 25.000000 39.950001 0.000029
      vertex 20.729486 39.949940 15.937805
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex 18.685724 23.949944 15.243983
      vertex 20.729486 39.949940 15.937805
      vertex 18.685724 39.949944 15.244041
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex 20.729486 23.949942 15.937747
      vertex 20.729486 39.949940 15.937805
      vertex 18.685724 23.949944 15.243983
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 18.685724 23.949944 15.243983
      vertex 25.000000 23.950001 -0.000029
      vertex 20.729486 23.949942 15.937747
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 20.729486 39.949940 15.937805
      vertex 25.000000 39.950001 0.000029
      vertex 18.685724 39.949944 15.244041
    endloop
  endfacet
  facet normal -0.442288 -0.000003 0.896873
    outer loop
      vertex 16.750000 23.949947 14.289390
      vertex 18.685724 39.949944 15.244041
      vertex 16.750000 39.949947 14.289449
    endloop
  endfacet
  facet normal -0.442289 -0.000003 0.896873
    outer loop
      vertex 18.685724 23.949944 15.243983
      vertex 18.685724 39.949944 15.244041
      vertex 16.750000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 16.750000 23.949947 14.289390
      vertex 25.000000 23.950001 -0.000029
      vertex 18.685724 23.949944 15.243983
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 18.685724 39.949944 15.244041
      vertex 25.000000 39.950001 0.000029
      vertex 16.750000 39.949947 14.289449
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex 14.955437 23.949951 13.090301
      vertex 16.750000 39.949947 14.289449
      vertex 14.955437 39.949951 13.090360
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex 16.750000 23.949947 14.289390
      vertex 16.750000 39.949947 14.289449
      vertex 14.955437 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 14.955437 23.949951 13.090301
      vertex 25.000000 23.950001 -0.000029
      vertex 16.750000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 16.750000 39.949947 14.289449
      vertex 25.000000 39.950001 0.000029
      vertex 14.955437 39.949951 13.090360
    endloop
  endfacet
  facet normal -0.659346 -0.000003 0.751840
    outer loop
      vertex 13.332738 23.949957 11.667233
      vertex 14.955437 39.949951 13.090360
      vertex 13.332738 39.949959 11.667292
    endloop
  endfacet
  facet normal -0.659346 -0.000003 0.751840
    outer loop
      vertex 14.955437 23.949951 13.090301
      vertex 14.955437 39.949951 13.090360
      vertex 13.332738 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 13.332738 23.949957 11.667233
      vertex 25.000000 23.950001 -0.000029
      vertex 14.955437 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 14.955437 39.949951 13.090360
      vertex 25.000000 39.950001 0.000029
      vertex 13.332738 39.949959 11.667292
    endloop
  endfacet
  facet normal -0.751840 -0.000002 0.659346
    outer loop
      vertex 11.909670 23.949963 10.044534
      vertex 13.332738 39.949959 11.667292
      vertex 11.909670 39.949963 10.044593
    endloop
  endfacet
  facet normal -0.751840 -0.000002 0.659346
    outer loop
      vertex 13.332738 23.949957 11.667233
      vertex 13.332738 39.949959 11.667292
      vertex 11.909670 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 11.909670 23.949963 10.044534
      vertex 25.000000 23.950001 -0.000029
      vertex 13.332738 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000003
    outer loop
      vertex 13.332738 39.949959 11.667292
      vertex 25.000000 39.950001 0.000029
      vertex 11.909670 39.949963 10.044593
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex 10.710581 23.949970 8.249970
      vertex 11.909670 39.949963 10.044593
      vertex 10.710581 39.949970 8.250030
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex 11.909670 23.949963 10.044534
      vertex 11.909670 39.949963 10.044593
      vertex 10.710581 23.949970 8.249970
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 10.710581 23.949970 8.249970
      vertex 25.000000 23.950001 -0.000029
      vertex 11.909670 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 11.909670 39.949963 10.044593
      vertex 25.000000 39.950001 0.000029
      vertex 10.710581 39.949970 8.250030
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442288
    outer loop
      vertex 9.755988 23.949976 6.314247
      vertex 10.710581 39.949970 8.250030
      vertex 9.755988 39.949978 6.314306
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442289
    outer loop
      vertex 10.710581 23.949970 8.249970
      vertex 10.710581 39.949970 8.250030
      vertex 9.755988 23.949976 6.314247
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex 9.755988 23.949976 6.314247
      vertex 25.000000 23.950001 -0.000029
      vertex 10.710581 23.949970 8.249970
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 10.710581 39.949970 8.250030
      vertex 25.000000 39.950001 0.000029
      vertex 9.755988 39.949978 6.314306
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321440
    outer loop
      vertex 9.062223 23.949984 4.270485
      vertex 9.755988 39.949978 6.314306
      vertex 9.062223 39.949986 4.270544
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321440
    outer loop
      vertex 9.755988 23.949976 6.314247
      vertex 9.755988 39.949978 6.314306
      vertex 9.062223 23.949984 4.270485
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.062223 23.949984 4.270485
      vertex 25.000000 23.950001 -0.000029
      vertex 9.755988 23.949976 6.314247
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 9.755988 39.949978 6.314306
      vertex 25.000000 39.950001 0.000029
      vertex 9.062223 39.949986 4.270544
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195090
    outer loop
      vertex 8.641160 23.949991 2.153653
      vertex 9.062223 39.949986 4.270544
      vertex 8.641160 39.949993 2.153712
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195090
    outer loop
      vertex 9.062223 23.949984 4.270485
      vertex 9.062223 39.949986 4.270544
      vertex 8.641160 23.949991 2.153653
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 8.641160 23.949991 2.153653
      vertex 25.000000 23.950001 -0.000029
      vertex 9.062223 23.949984 4.270485
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 9.062223 39.949986 4.270544
      vertex 25.000000 39.950001 0.000029
      vertex 8.641160 39.949993 2.153712
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex 8.500000 23.950001 -0.000029
      vertex 8.641160 39.949993 2.153712
      vertex 8.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex 8.641160 23.949991 2.153653
      vertex 8.641160 39.949993 2.153712
      vertex 8.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 8.500000 23.950001 -0.000029
      vertex 25.000000 23.950001 -0.000029
      vertex 8.641160 23.949991 2.153653
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 8.641160 39.949993 2.153712
      vertex 25.000000 39.950001 0.000029
      vertex 8.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex 8.641160 23.950008 -2.153712
      vertex 8.500000 39.950001 0.000029
      vertex 8.641160 39.950008 -2.153653
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex 8.500000 23.950001 -0.000029
      vertex 8.500000 39.950001 0.000029
      vertex 8.641160 23.950008 -2.153712
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 8.641160 23.950008 -2.153712
      vertex 25.000000 23.950001 -0.000029
      vertex 8.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 8.500000 39.950001 0.000029
      vertex 25.000000 39.950001 0.000029
      vertex 8.641160 39.950008 -2.153653
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195090
    outer loop
      vertex 9.062223 23.950016 -4.270544
      vertex 8.641160 39.950008 -2.153653
      vertex 9.062223 39.950016 -4.270485
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195090
    outer loop
      vertex 8.641160 23.950008 -2.153712
      vertex 8.641160 39.950008 -2.153653
      vertex 9.062223 23.950016 -4.270544
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.062223 23.950016 -4.270544
      vertex 25.000000 23.950001 -0.000029
      vertex 8.641160 23.950008 -2.153712
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 8.641160 39.950008 -2.153653
      vertex 25.000000 39.950001 0.000029
      vertex 9.062223 39.950016 -4.270485
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321440
    outer loop
      vertex 9.755988 23.950024 -6.314306
      vertex 9.062223 39.950016 -4.270485
      vertex 9.755988 39.950024 -6.314247
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321440
    outer loop
      vertex 9.062223 23.950016 -4.270544
      vertex 9.062223 39.950016 -4.270485
      vertex 9.755988 23.950024 -6.314306
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.755988 23.950024 -6.314306
      vertex 25.000000 23.950001 -0.000029
      vertex 9.062223 23.950016 -4.270544
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 9.062223 39.950016 -4.270485
      vertex 25.000000 39.950001 0.000029
      vertex 9.755988 39.950024 -6.314247
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442289
    outer loop
      vertex 10.710581 23.950029 -8.250030
      vertex 9.755988 39.950024 -6.314247
      vertex 10.710581 39.950031 -8.249970
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442288
    outer loop
      vertex 9.755988 23.950024 -6.314306
      vertex 9.755988 39.950024 -6.314247
      vertex 10.710581 23.950029 -8.250030
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex 10.710581 23.950029 -8.250030
      vertex 25.000000 23.950001 -0.000029
      vertex 9.755988 23.950024 -6.314306
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 9.755988 39.950024 -6.314247
      vertex 25.000000 39.950001 0.000029
      vertex 10.710581 39.950031 -8.249970
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex 11.909670 23.950037 -10.044593
      vertex 10.710581 39.950031 -8.249970
      vertex 11.909670 39.950035 -10.044534
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex 10.710581 23.950029 -8.250030
      vertex 10.710581 39.950031 -8.249970
      vertex 11.909670 23.950037 -10.044593
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 11.909670 23.950037 -10.044593
      vertex 25.000000 23.950001 -0.000029
      vertex 10.710581 23.950029 -8.250030
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000003
    outer loop
      vertex 10.710581 39.950031 -8.249970
      vertex 25.000000 39.950001 0.000029
      vertex 11.909670 39.950035 -10.044534
    endloop
  endfacet
  facet normal -0.751840 0.000002 -0.659346
    outer loop
      vertex 13.332738 23.950043 -11.667292
      vertex 11.909670 39.950035 -10.044534
      vertex 13.332738 39.950043 -11.667233
    endloop
  endfacet
  facet normal -0.751840 0.000002 -0.659346
    outer loop
      vertex 11.909670 23.950037 -10.044593
      vertex 11.909670 39.950035 -10.044534
      vertex 13.332738 23.950043 -11.667292
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 13.332738 23.950043 -11.667292
      vertex 25.000000 23.950001 -0.000029
      vertex 11.909670 23.950037 -10.044593
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 11.909670 39.950035 -10.044534
      vertex 25.000000 39.950001 0.000029
      vertex 13.332738 39.950043 -11.667233
    endloop
  endfacet
  facet normal -0.659346 0.000003 -0.751840
    outer loop
      vertex 14.955437 23.950048 -13.090360
      vertex 13.332738 39.950043 -11.667233
      vertex 14.955437 39.950047 -13.090301
    endloop
  endfacet
  facet normal -0.659346 0.000003 -0.751840
    outer loop
      vertex 13.332738 23.950043 -11.667292
      vertex 13.332738 39.950043 -11.667233
      vertex 14.955437 23.950048 -13.090360
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 14.955437 23.950048 -13.090360
      vertex 25.000000 23.950001 -0.000029
      vertex 13.332738 23.950043 -11.667292
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex 13.332738 39.950043 -11.667233
      vertex 25.000000 39.950001 0.000029
      vertex 14.955437 39.950047 -13.090301
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex 16.750000 23.950052 -14.289449
      vertex 14.955437 39.950047 -13.090301
      vertex 16.750000 39.950054 -14.289390
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex 14.955437 23.950048 -13.090360
      vertex 14.955437 39.950047 -13.090301
      vertex 16.750000 23.950052 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex 16.750000 23.950052 -14.289449
      vertex 25.000000 23.950001 -0.000029
      vertex 14.955437 23.950048 -13.090360
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 14.955437 39.950047 -13.090301
      vertex 25.000000 39.950001 0.000029
      vertex 16.750000 39.950054 -14.289390
    endloop
  endfacet
  facet normal -0.442289 0.000003 -0.896873
    outer loop
      vertex 18.685724 23.950056 -15.244041
      vertex 16.750000 39.950054 -14.289390
      vertex 18.685724 39.950054 -15.243983
    endloop
  endfacet
  facet normal -0.442288 0.000003 -0.896873
    outer loop
      vertex 16.750000 23.950052 -14.289449
      vertex 16.750000 39.950054 -14.289390
      vertex 18.685724 23.950056 -15.244041
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 18.685724 23.950056 -15.244041
      vertex 25.000000 23.950001 -0.000029
      vertex 16.750000 23.950052 -14.289449
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000003
    outer loop
      vertex 16.750000 39.950054 -14.289390
      vertex 25.000000 39.950001 0.000029
      vertex 18.685724 39.950054 -15.243983
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex 20.729486 23.950058 -15.937805
      vertex 18.685724 39.950054 -15.243983
      vertex 20.729486 39.950058 -15.937747
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex 18.685724 23.950056 -15.244041
      vertex 18.685724 39.950054 -15.243983
      vertex 20.729486 23.950058 -15.937805
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 20.729486 23.950058 -15.937805
      vertex 25.000000 23.950001 -0.000029
      vertex 18.685724 23.950056 -15.244041
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 18.685724 39.950054 -15.243983
      vertex 25.000000 39.950001 0.000029
      vertex 20.729486 39.950058 -15.937747
    endloop
  endfacet
  facet normal -0.195090 0.000004 -0.980785
    outer loop
      vertex 22.846317 23.950060 -16.358870
      vertex 20.729486 39.950058 -15.937747
      vertex 22.846317 39.950062 -16.358810
    endloop
  endfacet
  facet normal -0.195091 0.000004 -0.980785
    outer loop
      vertex 20.729486 23.950058 -15.937805
      vertex 20.729486 39.950058 -15.937747
      vertex 22.846317 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 22.846317 23.950060 -16.358870
      vertex 25.000000 23.950001 -0.000029
      vertex 20.729486 23.950058 -15.937805
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex 20.729486 39.950058 -15.937747
      vertex 25.000000 39.950001 0.000029
      vertex 22.846317 39.950062 -16.358810
    endloop
  endfacet
  facet normal -0.065404 0.000004 -0.997859
    outer loop
      vertex 25.000000 23.950060 -16.500029
      vertex 22.846317 39.950062 -16.358810
      vertex 25.000000 39.950062 -16.499971
    endloop
  endfacet
  facet normal -0.065403 0.000004 -0.997859
    outer loop
      vertex 22.846317 23.950060 -16.358870
      vertex 22.846317 39.950062 -16.358810
      vertex 25.000000 23.950060 -16.500029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 25.000000 23.950060 -16.500029
      vertex 25.000000 23.950001 -0.000029
      vertex 22.846317 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 22.846317 39.950062 -16.358810
      vertex 25.000000 39.950001 0.000029
      vertex 25.000000 39.950062 -16.499971
    endloop
  endfacet
  facet normal 0.065404 0.000004 -0.997859
    outer loop
      vertex 27.153683 23.950060 -16.358870
      vertex 25.000000 39.950062 -16.499971
      vertex 27.153683 39.950062 -16.358810
    endloop
  endfacet
  facet normal 0.065403 0.000004 -0.997859
    outer loop
      vertex 25.000000 23.950060 -16.500029
      vertex 25.000000 39.950062 -16.499971
      vertex 27.153683 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 27.153683 23.950060 -16.358870
      vertex 25.000000 23.950001 -0.000029
      vertex 25.000000 23.950060 -16.500029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 25.000000 39.950062 -16.499971
      vertex 25.000000 39.950001 0.000029
      vertex 27.153683 39.950062 -16.358810
    endloop
  endfacet
  facet normal 0.195090 0.000004 -0.980785
    outer loop
      vertex 29.270514 23.950058 -15.937805
      vertex 27.153683 39.950062 -16.358810
      vertex 29.270514 39.950058 -15.937747
    endloop
  endfacet
  facet normal 0.195091 0.000004 -0.980785
    outer loop
      vertex 27.153683 23.950060 -16.358870
      vertex 27.153683 39.950062 -16.358810
      vertex 29.270514 23.950058 -15.937805
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 29.270514 23.950058 -15.937805
      vertex 25.000000 23.950001 -0.000029
      vertex 27.153683 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 27.153683 39.950062 -16.358810
      vertex 25.000000 39.950001 0.000029
      vertex 29.270514 39.950058 -15.937747
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex 31.314276 23.950056 -15.244041
      vertex 29.270514 39.950058 -15.937747
      vertex 31.314276 39.950054 -15.243983
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex 29.270514 23.950058 -15.937805
      vertex 29.270514 39.950058 -15.937747
      vertex 31.314276 23.950056 -15.244041
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 31.314276 23.950056 -15.244041
      vertex 25.000000 23.950001 -0.000029
      vertex 29.270514 23.950058 -15.937805
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 29.270514 39.950058 -15.937747
      vertex 25.000000 39.950001 0.000029
      vertex 31.314276 39.950054 -15.243983
    endloop
  endfacet
  facet normal 0.442289 0.000003 -0.896873
    outer loop
      vertex 33.250000 23.950052 -14.289449
      vertex 31.314276 39.950054 -15.243983
      vertex 33.250000 39.950054 -14.289390
    endloop
  endfacet
  facet normal 0.442288 0.000003 -0.896873
    outer loop
      vertex 31.314276 23.950056 -15.244041
      vertex 31.314276 39.950054 -15.243983
      vertex 33.250000 23.950052 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 33.250000 23.950052 -14.289449
      vertex 25.000000 23.950001 -0.000029
      vertex 31.314276 23.950056 -15.244041
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000003
    outer loop
      vertex 31.314276 39.950054 -15.243983
      vertex 25.000000 39.950001 0.000029
      vertex 33.250000 39.950054 -14.289390
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex 35.044563 23.950048 -13.090360
      vertex 33.250000 39.950054 -14.289390
      vertex 35.044563 39.950047 -13.090301
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex 33.250000 23.950052 -14.289449
      vertex 33.250000 39.950054 -14.289390
      vertex 35.044563 23.950048 -13.090360
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex 35.044563 23.950048 -13.090360
      vertex 25.000000 23.950001 -0.000029
      vertex 33.250000 23.950052 -14.289449
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 33.250000 39.950054 -14.289390
      vertex 25.000000 39.950001 0.000029
      vertex 35.044563 39.950047 -13.090301
    endloop
  endfacet
  facet normal 0.659345 0.000003 -0.751840
    outer loop
      vertex 36.667263 23.950043 -11.667292
      vertex 35.044563 39.950047 -13.090301
      vertex 36.667263 39.950043 -11.667233
    endloop
  endfacet
  facet normal 0.659345 0.000003 -0.751840
    outer loop
      vertex 35.044563 23.950048 -13.090360
      vertex 35.044563 39.950047 -13.090301
      vertex 36.667263 23.950043 -11.667292
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 36.667263 23.950043 -11.667292
      vertex 25.000000 23.950001 -0.000029
      vertex 35.044563 23.950048 -13.090360
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex 35.044563 39.950047 -13.090301
      vertex 25.000000 39.950001 0.000029
      vertex 36.667263 39.950043 -11.667233
    endloop
  endfacet
  facet normal 0.751841 0.000002 -0.659345
    outer loop
      vertex 38.090328 23.950037 -10.044593
      vertex 36.667263 39.950043 -11.667233
      vertex 38.090328 39.950035 -10.044534
    endloop
  endfacet
  facet normal 0.751841 0.000002 -0.659345
    outer loop
      vertex 36.667263 23.950043 -11.667292
      vertex 36.667263 39.950043 -11.667233
      vertex 38.090328 23.950037 -10.044593
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 38.090328 23.950037 -10.044593
      vertex 25.000000 23.950001 -0.000029
      vertex 36.667263 23.950043 -11.667292
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex 36.667263 39.950043 -11.667233
      vertex 25.000000 39.950001 0.000029
      vertex 38.090328 39.950035 -10.044534
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex 39.289417 23.950029 -8.250030
      vertex 38.090328 39.950035 -10.044534
      vertex 39.289417 39.950031 -8.249970
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex 38.090328 23.950037 -10.044593
      vertex 38.090328 39.950035 -10.044534
      vertex 39.289417 23.950029 -8.250030
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 39.289417 23.950029 -8.250030
      vertex 25.000000 23.950001 -0.000029
      vertex 38.090328 23.950037 -10.044593
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000003
    outer loop
      vertex 38.090328 39.950035 -10.044534
      vertex 25.000000 39.950001 0.000029
      vertex 39.289417 39.950031 -8.249970
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442289
    outer loop
      vertex 40.244011 23.950024 -6.314306
      vertex 39.289417 39.950031 -8.249970
      vertex 40.244011 39.950024 -6.314247
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442289
    outer loop
      vertex 39.289417 23.950029 -8.250030
      vertex 39.289417 39.950031 -8.249970
      vertex 40.244011 23.950024 -6.314306
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex 40.244011 23.950024 -6.314306
      vertex 25.000000 23.950001 -0.000029
      vertex 39.289417 23.950029 -8.250030
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 39.289417 39.950031 -8.249970
      vertex 25.000000 39.950001 0.000029
      vertex 40.244011 39.950024 -6.314247
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321439
    outer loop
      vertex 40.937775 23.950016 -4.270544
      vertex 40.244011 39.950024 -6.314247
      vertex 40.937775 39.950016 -4.270485
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321439
    outer loop
      vertex 40.244011 23.950024 -6.314306
      vertex 40.244011 39.950024 -6.314247
      vertex 40.937775 23.950016 -4.270544
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.937775 23.950016 -4.270544
      vertex 25.000000 23.950001 -0.000029
      vertex 40.244011 23.950024 -6.314306
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 40.244011 39.950024 -6.314247
      vertex 25.000000 39.950001 0.000029
      vertex 40.937775 39.950016 -4.270485
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195091
    outer loop
      vertex 41.358841 23.950008 -2.153712
      vertex 40.937775 39.950016 -4.270485
      vertex 41.358841 39.950008 -2.153653
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195091
    outer loop
      vertex 40.937775 23.950016 -4.270544
      vertex 40.937775 39.950016 -4.270485
      vertex 41.358841 23.950008 -2.153712
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 41.358841 23.950008 -2.153712
      vertex 25.000000 23.950001 -0.000029
      vertex 40.937775 23.950016 -4.270544
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 40.937775 39.950016 -4.270485
      vertex 25.000000 39.950001 0.000029
      vertex 41.358841 39.950008 -2.153653
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex 41.500000 23.950001 -0.000029
      vertex 41.358841 39.950008 -2.153653
      vertex 41.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex 41.358841 23.950008 -2.153712
      vertex 41.358841 39.950008 -2.153653
      vertex 41.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 41.500000 23.950001 -0.000029
      vertex 25.000000 23.950001 -0.000029
      vertex 41.358841 23.950008 -2.153712
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 41.358841 39.950008 -2.153653
      vertex 25.000000 39.950001 0.000029
      vertex 41.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex -8.641160 23.949991 2.153653
      vertex -8.500000 39.950001 0.000029
      vertex -8.641160 39.949993 2.153712
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex -8.500000 23.950001 -0.000029
      vertex -8.500000 39.950001 0.000029
      vertex -8.641160 23.949991 2.153653
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -8.641160 23.949991 2.153653
      vertex -25.000000 23.950001 -0.000029
      vertex -8.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -8.500000 39.950001 0.000029
      vertex -25.000000 39.950001 0.000029
      vertex -8.641160 39.949993 2.153712
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195090
    outer loop
      vertex -9.062223 23.949984 4.270485
      vertex -8.641160 39.949993 2.153712
      vertex -9.062223 39.949986 4.270544
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195090
    outer loop
      vertex -8.641160 23.949991 2.153653
      vertex -8.641160 39.949993 2.153712
      vertex -9.062223 23.949984 4.270485
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.062223 23.949984 4.270485
      vertex -25.000000 23.950001 -0.000029
      vertex -8.641160 23.949991 2.153653
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -8.641160 39.949993 2.153712
      vertex -25.000000 39.950001 0.000029
      vertex -9.062223 39.949986 4.270544
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321440
    outer loop
      vertex -9.755988 23.949976 6.314247
      vertex -9.062223 39.949986 4.270544
      vertex -9.755988 39.949978 6.314306
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321440
    outer loop
      vertex -9.062223 23.949984 4.270485
      vertex -9.062223 39.949986 4.270544
      vertex -9.755988 23.949976 6.314247
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.755988 23.949976 6.314247
      vertex -25.000000 23.950001 -0.000029
      vertex -9.062223 23.949984 4.270485
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -9.062223 39.949986 4.270544
      vertex -25.000000 39.950001 0.000029
      vertex -9.755988 39.949978 6.314306
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442288
    outer loop
      vertex -10.710581 23.949970 8.249970
      vertex -9.755988 39.949978 6.314306
      vertex -10.710581 39.949970 8.250030
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442289
    outer loop
      vertex -9.755988 23.949976 6.314247
      vertex -9.755988 39.949978 6.314306
      vertex -10.710581 23.949970 8.249970
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex -10.710581 23.949970 8.249970
      vertex -25.000000 23.950001 -0.000029
      vertex -9.755988 23.949976 6.314247
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -9.755988 39.949978 6.314306
      vertex -25.000000 39.950001 0.000029
      vertex -10.710581 39.949970 8.250030
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex -11.909670 23.949963 10.044534
      vertex -10.710581 39.949970 8.250030
      vertex -11.909670 39.949963 10.044593
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex -10.710581 23.949970 8.249970
      vertex -10.710581 39.949970 8.250030
      vertex -11.909670 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -11.909670 23.949963 10.044534
      vertex -25.000000 23.950001 -0.000029
      vertex -10.710581 23.949970 8.249970
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -10.710581 39.949970 8.250030
      vertex -25.000000 39.950001 0.000029
      vertex -11.909670 39.949963 10.044593
    endloop
  endfacet
  facet normal 0.751840 -0.000002 0.659346
    outer loop
      vertex -13.332738 23.949957 11.667233
      vertex -11.909670 39.949963 10.044593
      vertex -13.332738 39.949959 11.667292
    endloop
  endfacet
  facet normal 0.751840 -0.000002 0.659346
    outer loop
      vertex -11.909670 23.949963 10.044534
      vertex -11.909670 39.949963 10.044593
      vertex -13.332738 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -13.332738 23.949957 11.667233
      vertex -25.000000 23.950001 -0.000029
      vertex -11.909670 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000003
    outer loop
      vertex -11.909670 39.949963 10.044593
      vertex -25.000000 39.950001 0.000029
      vertex -13.332738 39.949959 11.667292
    endloop
  endfacet
  facet normal 0.659346 -0.000003 0.751840
    outer loop
      vertex -14.955437 23.949951 13.090301
      vertex -13.332738 39.949959 11.667292
      vertex -14.955437 39.949951 13.090360
    endloop
  endfacet
  facet normal 0.659346 -0.000003 0.751840
    outer loop
      vertex -13.332738 23.949957 11.667233
      vertex -13.332738 39.949959 11.667292
      vertex -14.955437 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -14.955437 23.949951 13.090301
      vertex -25.000000 23.950001 -0.000029
      vertex -13.332738 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -13.332738 39.949959 11.667292
      vertex -25.000000 39.950001 0.000029
      vertex -14.955437 39.949951 13.090360
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex -16.750000 23.949947 14.289390
      vertex -14.955437 39.949951 13.090360
      vertex -16.750000 39.949947 14.289449
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex -14.955437 23.949951 13.090301
      vertex -14.955437 39.949951 13.090360
      vertex -16.750000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -16.750000 23.949947 14.289390
      vertex -25.000000 23.950001 -0.000029
      vertex -14.955437 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -14.955437 39.949951 13.090360
      vertex -25.000000 39.950001 0.000029
      vertex -16.750000 39.949947 14.289449
    endloop
  endfacet
  facet normal 0.442288 -0.000003 0.896873
    outer loop
      vertex -18.685724 23.949944 15.243983
      vertex -16.750000 39.949947 14.289449
      vertex -18.685724 39.949944 15.244041
    endloop
  endfacet
  facet normal 0.442289 -0.000003 0.896873
    outer loop
      vertex -16.750000 23.949947 14.289390
      vertex -16.750000 39.949947 14.289449
      vertex -18.685724 23.949944 15.243983
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -18.685724 23.949944 15.243983
      vertex -25.000000 23.950001 -0.000029
      vertex -16.750000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -16.750000 39.949947 14.289449
      vertex -25.000000 39.950001 0.000029
      vertex -18.685724 39.949944 15.244041
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex -20.729486 23.949942 15.937747
      vertex -18.685724 39.949944 15.244041
      vertex -20.729486 39.949940 15.937805
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex -18.685724 23.949944 15.243983
      vertex -18.685724 39.949944 15.244041
      vertex -20.729486 23.949942 15.937747
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -20.729486 23.949942 15.937747
      vertex -25.000000 23.950001 -0.000029
      vertex -18.685724 23.949944 15.243983
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -18.685724 39.949944 15.244041
      vertex -25.000000 39.950001 0.000029
      vertex -20.729486 39.949940 15.937805
    endloop
  endfacet
  facet normal 0.195091 -0.000004 0.980785
    outer loop
      vertex -22.846317 23.949940 16.358810
      vertex -20.729486 39.949940 15.937805
      vertex -22.846317 39.949940 16.358870
    endloop
  endfacet
  facet normal 0.195090 -0.000004 0.980785
    outer loop
      vertex -20.729486 23.949942 15.937747
      vertex -20.729486 39.949940 15.937805
      vertex -22.846317 23.949940 16.358810
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -22.846317 23.949940 16.358810
      vertex -25.000000 23.950001 -0.000029
      vertex -20.729486 23.949942 15.937747
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -20.729486 39.949940 15.937805
      vertex -25.000000 39.950001 0.000029
      vertex -22.846317 39.949940 16.358870
    endloop
  endfacet
  facet normal 0.065403 -0.000004 0.997859
    outer loop
      vertex -25.000000 23.949940 16.499971
      vertex -22.846317 39.949940 16.358870
      vertex -25.000000 39.949940 16.500029
    endloop
  endfacet
  facet normal 0.065404 -0.000004 0.997859
    outer loop
      vertex -22.846317 23.949940 16.358810
      vertex -22.846317 39.949940 16.358870
      vertex -25.000000 23.949940 16.499971
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -25.000000 23.949940 16.499971
      vertex -25.000000 23.950001 -0.000029
      vertex -22.846317 23.949940 16.358810
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -22.846317 39.949940 16.358870
      vertex -25.000000 39.950001 0.000029
      vertex -25.000000 39.949940 16.500029
    endloop
  endfacet
  facet normal -0.065403 -0.000004 0.997859
    outer loop
      vertex -27.153683 23.949940 16.358810
      vertex -25.000000 39.949940 16.500029
      vertex -27.153683 39.949940 16.358870
    endloop
  endfacet
  facet normal -0.065404 -0.000004 0.997859
    outer loop
      vertex -25.000000 23.949940 16.499971
      vertex -25.000000 39.949940 16.500029
      vertex -27.153683 23.949940 16.358810
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -27.153683 23.949940 16.358810
      vertex -25.000000 23.950001 -0.000029
      vertex -25.000000 23.949940 16.499971
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -25.000000 39.949940 16.500029
      vertex -25.000000 39.950001 0.000029
      vertex -27.153683 39.949940 16.358870
    endloop
  endfacet
  facet normal -0.195091 -0.000004 0.980785
    outer loop
      vertex -29.270514 23.949942 15.937747
      vertex -27.153683 39.949940 16.358870
      vertex -29.270514 39.949940 15.937805
    endloop
  endfacet
  facet normal -0.195090 -0.000004 0.980785
    outer loop
      vertex -27.153683 23.949940 16.358810
      vertex -27.153683 39.949940 16.358870
      vertex -29.270514 23.949942 15.937747
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -29.270514 23.949942 15.937747
      vertex -25.000000 23.950001 -0.000029
      vertex -27.153683 23.949940 16.358810
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -27.153683 39.949940 16.358870
      vertex -25.000000 39.950001 0.000029
      vertex -29.270514 39.949940 15.937805
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex -31.314276 23.949944 15.243983
      vertex -29.270514 39.949940 15.937805
      vertex -31.314276 39.949944 15.244041
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex -29.270514 23.949942 15.937747
      vertex -29.270514 39.949940 15.937805
      vertex -31.314276 23.949944 15.243983
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -31.314276 23.949944 15.243983
      vertex -25.000000 23.950001 -0.000029
      vertex -29.270514 23.949942 15.937747
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -29.270514 39.949940 15.937805
      vertex -25.000000 39.950001 0.000029
      vertex -31.314276 39.949944 15.244041
    endloop
  endfacet
  facet normal -0.442288 -0.000003 0.896873
    outer loop
      vertex -33.250000 23.949947 14.289390
      vertex -31.314276 39.949944 15.244041
      vertex -33.250000 39.949947 14.289449
    endloop
  endfacet
  facet normal -0.442289 -0.000003 0.896873
    outer loop
      vertex -31.314276 23.949944 15.243983
      vertex -31.314276 39.949944 15.244041
      vertex -33.250000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -33.250000 23.949947 14.289390
      vertex -25.000000 23.950001 -0.000029
      vertex -31.314276 23.949944 15.243983
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -31.314276 39.949944 15.244041
      vertex -25.000000 39.950001 0.000029
      vertex -33.250000 39.949947 14.289449
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex -35.044563 23.949951 13.090301
      vertex -33.250000 39.949947 14.289449
      vertex -35.044563 39.949951 13.090360
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex -33.250000 23.949947 14.289390
      vertex -33.250000 39.949947 14.289449
      vertex -35.044563 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -35.044563 23.949951 13.090301
      vertex -25.000000 23.950001 -0.000029
      vertex -33.250000 23.949947 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -33.250000 39.949947 14.289449
      vertex -25.000000 39.950001 0.000029
      vertex -35.044563 39.949951 13.090360
    endloop
  endfacet
  facet normal -0.659345 -0.000003 0.751840
    outer loop
      vertex -36.667263 23.949957 11.667233
      vertex -35.044563 39.949951 13.090360
      vertex -36.667263 39.949959 11.667292
    endloop
  endfacet
  facet normal -0.659345 -0.000003 0.751840
    outer loop
      vertex -35.044563 23.949951 13.090301
      vertex -35.044563 39.949951 13.090360
      vertex -36.667263 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -36.667263 23.949957 11.667233
      vertex -25.000000 23.950001 -0.000029
      vertex -35.044563 23.949951 13.090301
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -35.044563 39.949951 13.090360
      vertex -25.000000 39.950001 0.000029
      vertex -36.667263 39.949959 11.667292
    endloop
  endfacet
  facet normal -0.751841 -0.000002 0.659345
    outer loop
      vertex -38.090328 23.949963 10.044534
      vertex -36.667263 39.949959 11.667292
      vertex -38.090328 39.949963 10.044593
    endloop
  endfacet
  facet normal -0.751841 -0.000002 0.659345
    outer loop
      vertex -36.667263 23.949957 11.667233
      vertex -36.667263 39.949959 11.667292
      vertex -38.090328 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -38.090328 23.949963 10.044534
      vertex -25.000000 23.950001 -0.000029
      vertex -36.667263 23.949957 11.667233
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000003
    outer loop
      vertex -36.667263 39.949959 11.667292
      vertex -25.000000 39.950001 0.000029
      vertex -38.090328 39.949963 10.044593
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex -39.289417 23.949970 8.249970
      vertex -38.090328 39.949963 10.044593
      vertex -39.289417 39.949970 8.250030
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex -38.090328 23.949963 10.044534
      vertex -38.090328 39.949963 10.044593
      vertex -39.289417 23.949970 8.249970
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -39.289417 23.949970 8.249970
      vertex -25.000000 23.950001 -0.000029
      vertex -38.090328 23.949963 10.044534
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -38.090328 39.949963 10.044593
      vertex -25.000000 39.950001 0.000029
      vertex -39.289417 39.949970 8.250030
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442289
    outer loop
      vertex -40.244011 23.949976 6.314247
      vertex -39.289417 39.949970 8.250030
      vertex -40.244011 39.949978 6.314306
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442289
    outer loop
      vertex -39.289417 23.949970 8.249970
      vertex -39.289417 39.949970 8.250030
      vertex -40.244011 23.949976 6.314247
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex -40.244011 23.949976 6.314247
      vertex -25.000000 23.950001 -0.000029
      vertex -39.289417 23.949970 8.249970
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -39.289417 39.949970 8.250030
      vertex -25.000000 39.950001 0.000029
      vertex -40.244011 39.949978 6.314306
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321439
    outer loop
      vertex -40.937775 23.949984 4.270485
      vertex -40.244011 39.949978 6.314306
      vertex -40.937775 39.949986 4.270544
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321439
    outer loop
      vertex -40.244011 23.949976 6.314247
      vertex -40.244011 39.949978 6.314306
      vertex -40.937775 23.949984 4.270485
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.937775 23.949984 4.270485
      vertex -25.000000 23.950001 -0.000029
      vertex -40.244011 23.949976 6.314247
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -40.244011 39.949978 6.314306
      vertex -25.000000 39.950001 0.000029
      vertex -40.937775 39.949986 4.270544
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195091
    outer loop
      vertex -41.358841 23.949991 2.153653
      vertex -40.937775 39.949986 4.270544
      vertex -41.358841 39.949993 2.153712
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195091
    outer loop
      vertex -40.937775 23.949984 4.270485
      vertex -40.937775 39.949986 4.270544
      vertex -41.358841 23.949991 2.153653
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -41.358841 23.949991 2.153653
      vertex -25.000000 23.950001 -0.000029
      vertex -40.937775 23.949984 4.270485
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -40.937775 39.949986 4.270544
      vertex -25.000000 39.950001 0.000029
      vertex -41.358841 39.949993 2.153712
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex -41.500000 23.950001 -0.000029
      vertex -41.358841 39.949993 2.153712
      vertex -41.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex -41.358841 23.949991 2.153653
      vertex -41.358841 39.949993 2.153712
      vertex -41.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -41.500000 23.950001 -0.000029
      vertex -25.000000 23.950001 -0.000029
      vertex -41.358841 23.949991 2.153653
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -41.358841 39.949993 2.153712
      vertex -25.000000 39.950001 0.000029
      vertex -41.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex -41.358841 23.950008 -2.153712
      vertex -41.500000 39.950001 0.000029
      vertex -41.358841 39.950008 -2.153653
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex -41.500000 23.950001 -0.000029
      vertex -41.500000 39.950001 0.000029
      vertex -41.358841 23.950008 -2.153712
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -41.358841 23.950008 -2.153712
      vertex -25.000000 23.950001 -0.000029
      vertex -41.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -41.500000 39.950001 0.000029
      vertex -25.000000 39.950001 0.000029
      vertex -41.358841 39.950008 -2.153653
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195091
    outer loop
      vertex -40.937775 23.950016 -4.270544
      vertex -41.358841 39.950008 -2.153653
      vertex -40.937775 39.950016 -4.270485
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195091
    outer loop
      vertex -41.358841 23.950008 -2.153712
      vertex -41.358841 39.950008 -2.153653
      vertex -40.937775 23.950016 -4.270544
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.937775 23.950016 -4.270544
      vertex -25.000000 23.950001 -0.000029
      vertex -41.358841 23.950008 -2.153712
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -41.358841 39.950008 -2.153653
      vertex -25.000000 39.950001 0.000029
      vertex -40.937775 39.950016 -4.270485
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321439
    outer loop
      vertex -40.244011 23.950024 -6.314306
      vertex -40.937775 39.950016 -4.270485
      vertex -40.244011 39.950024 -6.314247
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321439
    outer loop
      vertex -40.937775 23.950016 -4.270544
      vertex -40.937775 39.950016 -4.270485
      vertex -40.244011 23.950024 -6.314306
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.244011 23.950024 -6.314306
      vertex -25.000000 23.950001 -0.000029
      vertex -40.937775 23.950016 -4.270544
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -40.937775 39.950016 -4.270485
      vertex -25.000000 39.950001 0.000029
      vertex -40.244011 39.950024 -6.314247
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442289
    outer loop
      vertex -39.289417 23.950029 -8.250030
      vertex -40.244011 39.950024 -6.314247
      vertex -39.289417 39.950031 -8.249970
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442289
    outer loop
      vertex -40.244011 23.950024 -6.314306
      vertex -40.244011 39.950024 -6.314247
      vertex -39.289417 23.950029 -8.250030
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex -39.289417 23.950029 -8.250030
      vertex -25.000000 23.950001 -0.000029
      vertex -40.244011 23.950024 -6.314306
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -40.244011 39.950024 -6.314247
      vertex -25.000000 39.950001 0.000029
      vertex -39.289417 39.950031 -8.249970
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex -38.090328 23.950037 -10.044593
      vertex -39.289417 39.950031 -8.249970
      vertex -38.090328 39.950035 -10.044534
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex -39.289417 23.950029 -8.250030
      vertex -39.289417 39.950031 -8.249970
      vertex -38.090328 23.950037 -10.044593
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -38.090328 23.950037 -10.044593
      vertex -25.000000 23.950001 -0.000029
      vertex -39.289417 23.950029 -8.250030
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000003
    outer loop
      vertex -39.289417 39.950031 -8.249970
      vertex -25.000000 39.950001 0.000029
      vertex -38.090328 39.950035 -10.044534
    endloop
  endfacet
  facet normal -0.751841 0.000002 -0.659345
    outer loop
      vertex -36.667263 23.950043 -11.667292
      vertex -38.090328 39.950035 -10.044534
      vertex -36.667263 39.950043 -11.667233
    endloop
  endfacet
  facet normal -0.751841 0.000002 -0.659345
    outer loop
      vertex -38.090328 23.950037 -10.044593
      vertex -38.090328 39.950035 -10.044534
      vertex -36.667263 23.950043 -11.667292
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -36.667263 23.950043 -11.667292
      vertex -25.000000 23.950001 -0.000029
      vertex -38.090328 23.950037 -10.044593
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -38.090328 39.950035 -10.044534
      vertex -25.000000 39.950001 0.000029
      vertex -36.667263 39.950043 -11.667233
    endloop
  endfacet
  facet normal -0.659345 0.000003 -0.751840
    outer loop
      vertex -35.044563 23.950048 -13.090360
      vertex -36.667263 39.950043 -11.667233
      vertex -35.044563 39.950047 -13.090301
    endloop
  endfacet
  facet normal -0.659345 0.000003 -0.751840
    outer loop
      vertex -36.667263 23.950043 -11.667292
      vertex -36.667263 39.950043 -11.667233
      vertex -35.044563 23.950048 -13.090360
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -35.044563 23.950048 -13.090360
      vertex -25.000000 23.950001 -0.000029
      vertex -36.667263 23.950043 -11.667292
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex -36.667263 39.950043 -11.667233
      vertex -25.000000 39.950001 0.000029
      vertex -35.044563 39.950047 -13.090301
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex -33.250000 23.950052 -14.289449
      vertex -35.044563 39.950047 -13.090301
      vertex -33.250000 39.950054 -14.289390
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex -35.044563 23.950048 -13.090360
      vertex -35.044563 39.950047 -13.090301
      vertex -33.250000 23.950052 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex -33.250000 23.950052 -14.289449
      vertex -25.000000 23.950001 -0.000029
      vertex -35.044563 23.950048 -13.090360
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -35.044563 39.950047 -13.090301
      vertex -25.000000 39.950001 0.000029
      vertex -33.250000 39.950054 -14.289390
    endloop
  endfacet
  facet normal -0.442289 0.000003 -0.896873
    outer loop
      vertex -31.314276 23.950056 -15.244041
      vertex -33.250000 39.950054 -14.289390
      vertex -31.314276 39.950054 -15.243983
    endloop
  endfacet
  facet normal -0.442288 0.000003 -0.896873
    outer loop
      vertex -33.250000 23.950052 -14.289449
      vertex -33.250000 39.950054 -14.289390
      vertex -31.314276 23.950056 -15.244041
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -31.314276 23.950056 -15.244041
      vertex -25.000000 23.950001 -0.000029
      vertex -33.250000 23.950052 -14.289449
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000003
    outer loop
      vertex -33.250000 39.950054 -14.289390
      vertex -25.000000 39.950001 0.000029
      vertex -31.314276 39.950054 -15.243983
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex -29.270514 23.950058 -15.937805
      vertex -31.314276 39.950054 -15.243983
      vertex -29.270514 39.950058 -15.937747
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex -31.314276 23.950056 -15.244041
      vertex -31.314276 39.950054 -15.243983
      vertex -29.270514 23.950058 -15.937805
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -29.270514 23.950058 -15.937805
      vertex -25.000000 23.950001 -0.000029
      vertex -31.314276 23.950056 -15.244041
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -31.314276 39.950054 -15.243983
      vertex -25.000000 39.950001 0.000029
      vertex -29.270514 39.950058 -15.937747
    endloop
  endfacet
  facet normal -0.195090 0.000004 -0.980785
    outer loop
      vertex -27.153683 23.950060 -16.358870
      vertex -29.270514 39.950058 -15.937747
      vertex -27.153683 39.950062 -16.358810
    endloop
  endfacet
  facet normal -0.195091 0.000004 -0.980785
    outer loop
      vertex -29.270514 23.950058 -15.937805
      vertex -29.270514 39.950058 -15.937747
      vertex -27.153683 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -27.153683 23.950060 -16.358870
      vertex -25.000000 23.950001 -0.000029
      vertex -29.270514 23.950058 -15.937805
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000004
    outer loop
      vertex -29.270514 39.950058 -15.937747
      vertex -25.000000 39.950001 0.000029
      vertex -27.153683 39.950062 -16.358810
    endloop
  endfacet
  facet normal -0.065404 0.000004 -0.997859
    outer loop
      vertex -25.000000 23.950060 -16.500029
      vertex -27.153683 39.950062 -16.358810
      vertex -25.000000 39.950062 -16.499971
    endloop
  endfacet
  facet normal -0.065403 0.000004 -0.997859
    outer loop
      vertex -27.153683 23.950060 -16.358870
      vertex -27.153683 39.950062 -16.358810
      vertex -25.000000 23.950060 -16.500029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -25.000000 23.950060 -16.500029
      vertex -25.000000 23.950001 -0.000029
      vertex -27.153683 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -27.153683 39.950062 -16.358810
      vertex -25.000000 39.950001 0.000029
      vertex -25.000000 39.950062 -16.499971
    endloop
  endfacet
  facet normal 0.065404 0.000004 -0.997859
    outer loop
      vertex -22.846317 23.950060 -16.358870
      vertex -25.000000 39.950062 -16.499971
      vertex -22.846317 39.950062 -16.358810
    endloop
  endfacet
  facet normal 0.065403 0.000004 -0.997859
    outer loop
      vertex -25.000000 23.950060 -16.500029
      vertex -25.000000 39.950062 -16.499971
      vertex -22.846317 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -22.846317 23.950060 -16.358870
      vertex -25.000000 23.950001 -0.000029
      vertex -25.000000 23.950060 -16.500029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -25.000000 39.950062 -16.499971
      vertex -25.000000 39.950001 0.000029
      vertex -22.846317 39.950062 -16.358810
    endloop
  endfacet
  facet normal 0.195090 0.000004 -0.980785
    outer loop
      vertex -20.729486 23.950058 -15.937805
      vertex -22.846317 39.950062 -16.358810
      vertex -20.729486 39.950058 -15.937747
    endloop
  endfacet
  facet normal 0.195091 0.000004 -0.980785
    outer loop
      vertex -22.846317 23.950060 -16.358870
      vertex -22.846317 39.950062 -16.358810
      vertex -20.729486 23.950058 -15.937805
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -20.729486 23.950058 -15.937805
      vertex -25.000000 23.950001 -0.000029
      vertex -22.846317 23.950060 -16.358870
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -22.846317 39.950062 -16.358810
      vertex -25.000000 39.950001 0.000029
      vertex -20.729486 39.950058 -15.937747
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex -18.685724 23.950056 -15.244041
      vertex -20.729486 39.950058 -15.937747
      vertex -18.685724 39.950054 -15.243983
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex -20.729486 23.950058 -15.937805
      vertex -20.729486 39.950058 -15.937747
      vertex -18.685724 23.950056 -15.244041
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -18.685724 23.950056 -15.244041
      vertex -25.000000 23.950001 -0.000029
      vertex -20.729486 23.950058 -15.937805
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -20.729486 39.950058 -15.937747
      vertex -25.000000 39.950001 0.000029
      vertex -18.685724 39.950054 -15.243983
    endloop
  endfacet
  facet normal 0.442289 0.000003 -0.896873
    outer loop
      vertex -16.750000 23.950052 -14.289449
      vertex -18.685724 39.950054 -15.243983
      vertex -16.750000 39.950054 -14.289390
    endloop
  endfacet
  facet normal 0.442288 0.000003 -0.896873
    outer loop
      vertex -18.685724 23.950056 -15.244041
      vertex -18.685724 39.950054 -15.243983
      vertex -16.750000 23.950052 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -16.750000 23.950052 -14.289449
      vertex -25.000000 23.950001 -0.000029
      vertex -18.685724 23.950056 -15.244041
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000003
    outer loop
      vertex -18.685724 39.950054 -15.243983
      vertex -25.000000 39.950001 0.000029
      vertex -16.750000 39.950054 -14.289390
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex -14.955437 23.950048 -13.090360
      vertex -16.750000 39.950054 -14.289390
      vertex -14.955437 39.950047 -13.090301
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex -16.750000 23.950052 -14.289449
      vertex -16.750000 39.950054 -14.289390
      vertex -14.955437 23.950048 -13.090360
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex -14.955437 23.950048 -13.090360
      vertex -25.000000 23.950001 -0.000029
      vertex -16.750000 23.950052 -14.289449
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -16.750000 39.950054 -14.289390
      vertex -25.000000 39.950001 0.000029
      vertex -14.955437 39.950047 -13.090301
    endloop
  endfacet
  facet normal 0.659346 0.000003 -0.751840
    outer loop
      vertex -13.332738 23.950043 -11.667292
      vertex -14.955437 39.950047 -13.090301
      vertex -13.332738 39.950043 -11.667233
    endloop
  endfacet
  facet normal 0.659346 0.000003 -0.751840
    outer loop
      vertex -14.955437 23.950048 -13.090360
      vertex -14.955437 39.950047 -13.090301
      vertex -13.332738 23.950043 -11.667292
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -13.332738 23.950043 -11.667292
      vertex -25.000000 23.950001 -0.000029
      vertex -14.955437 23.950048 -13.090360
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex -14.955437 39.950047 -13.090301
      vertex -25.000000 39.950001 0.000029
      vertex -13.332738 39.950043 -11.667233
    endloop
  endfacet
  facet normal 0.751840 0.000002 -0.659346
    outer loop
      vertex -11.909670 23.950037 -10.044593
      vertex -13.332738 39.950043 -11.667233
      vertex -11.909670 39.950035 -10.044534
    endloop
  endfacet
  facet normal 0.751840 0.000002 -0.659346
    outer loop
      vertex -13.332738 23.950043 -11.667292
      vertex -13.332738 39.950043 -11.667233
      vertex -11.909670 23.950037 -10.044593
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -11.909670 23.950037 -10.044593
      vertex -25.000000 23.950001 -0.000029
      vertex -13.332738 23.950043 -11.667292
    endloop
  endfacet
  facet normal 0.000001 1.000000 0.000004
    outer loop
      vertex -13.332738 39.950043 -11.667233
      vertex -25.000000 39.950001 0.000029
      vertex -11.909670 39.950035 -10.044534
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex -10.710581 23.950029 -8.250030
      vertex -11.909670 39.950035 -10.044534
      vertex -10.710581 39.950031 -8.249970
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex -11.909670 23.950037 -10.044593
      vertex -11.909670 39.950035 -10.044534
      vertex -10.710581 23.950029 -8.250030
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -10.710581 23.950029 -8.250030
      vertex -25.000000 23.950001 -0.000029
      vertex -11.909670 23.950037 -10.044593
    endloop
  endfacet
  facet normal -0.000001 1.000000 0.000003
    outer loop
      vertex -11.909670 39.950035 -10.044534
      vertex -25.000000 39.950001 0.000029
      vertex -10.710581 39.950031 -8.249970
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442289
    outer loop
      vertex -9.755988 23.950024 -6.314306
      vertex -10.710581 39.950031 -8.249970
      vertex -9.755988 39.950024 -6.314247
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442288
    outer loop
      vertex -10.710581 23.950029 -8.250030
      vertex -10.710581 39.950031 -8.249970
      vertex -9.755988 23.950024 -6.314306
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex -9.755988 23.950024 -6.314306
      vertex -25.000000 23.950001 -0.000029
      vertex -10.710581 23.950029 -8.250030
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -10.710581 39.950031 -8.249970
      vertex -25.000000 39.950001 0.000029
      vertex -9.755988 39.950024 -6.314247
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321440
    outer loop
      vertex -9.062223 23.950016 -4.270544
      vertex -9.755988 39.950024 -6.314247
      vertex -9.062223 39.950016 -4.270485
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321440
    outer loop
      vertex -9.755988 23.950024 -6.314306
      vertex -9.755988 39.950024 -6.314247
      vertex -9.062223 23.950016 -4.270544
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.062223 23.950016 -4.270544
      vertex -25.000000 23.950001 -0.000029
      vertex -9.755988 23.950024 -6.314306
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -9.755988 39.950024 -6.314247
      vertex -25.000000 39.950001 0.000029
      vertex -9.062223 39.950016 -4.270485
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195090
    outer loop
      vertex -8.641160 23.950008 -2.153712
      vertex -9.062223 39.950016 -4.270485
      vertex -8.641160 39.950008 -2.153653
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195090
    outer loop
      vertex -9.062223 23.950016 -4.270544
      vertex -9.062223 39.950016 -4.270485
      vertex -8.641160 23.950008 -2.153712
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -8.641160 23.950008 -2.153712
      vertex -25.000000 23.950001 -0.000029
      vertex -9.062223 23.950016 -4.270544
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -9.062223 39.950016 -4.270485
      vertex -25.000000 39.950001 0.000029
      vertex -8.641160 39.950008 -2.153653
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex -8.500000 23.950001 -0.000029
      vertex -8.641160 39.950008 -2.153653
      vertex -8.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex -8.641160 23.950008 -2.153712
      vertex -8.641160 39.950008 -2.153653
      vertex -8.500000 23.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -8.500000 23.950001 -0.000029
      vertex -25.000000 23.950001 -0.000029
      vertex -8.641160 23.950008 -2.153712
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -8.641160 39.950008 -2.153653
      vertex -25.000000 39.950001 0.000029
      vertex -8.500000 39.950001 0.000029
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 25.000000 -23.950001 -16.500000
      vertex -25.000000 -39.950001 -16.500000
      vertex -25.000000 -23.950001 -16.500000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 25.000000 -39.950001 -16.500000
      vertex -25.000000 -39.950001 -16.500000
      vertex 25.000000 -23.950001 -16.500000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 25.000000 -23.950001 16.500000
      vertex -25.000000 -39.950001 16.500000
      vertex 25.000000 -39.950001 16.500000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -25.000000 -23.950001 16.500000
      vertex -25.000000 -39.950001 16.500000
      vertex 25.000000 -23.950001 16.500000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 25.000000 -39.950001 16.500000
      vertex -25.000000 -39.950001 -16.500000
      vertex 25.000000 -39.950001 -16.500000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -25.000000 -39.950001 16.500000
      vertex -25.000000 -39.950001 -16.500000
      vertex 25.000000 -39.950001 16.500000
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 25.000000 -23.950001 16.500000
      vertex -25.000000 -23.950001 -16.500000
      vertex -25.000000 -23.950001 16.500000
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 25.000000 -23.950001 -16.500000
      vertex -25.000000 -23.950001 -16.500000
      vertex 25.000000 -23.950001 16.500000
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -25.000000 -23.950001 16.500000
      vertex -25.000000 -39.950001 -16.500000
      vertex -25.000000 -39.950001 16.500000
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -25.000000 -23.950001 -16.500000
      vertex -25.000000 -39.950001 -16.500000
      vertex -25.000000 -23.950001 16.500000
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 25.000000 -23.950001 16.500000
      vertex 25.000000 -39.950001 -16.500000
      vertex 25.000000 -23.950001 -16.500000
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 25.000000 -39.950001 16.500000
      vertex 25.000000 -39.950001 -16.500000
      vertex 25.000000 -23.950001 16.500000
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex 41.358841 -39.950008 2.153653
      vertex 41.500000 -23.950001 0.000029
      vertex 41.358841 -23.950008 2.153712
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex 41.500000 -39.950001 -0.000029
      vertex 41.500000 -23.950001 0.000029
      vertex 41.358841 -39.950008 2.153653
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 41.358841 -39.950008 2.153653
      vertex 25.000000 -39.950001 -0.000029
      vertex 41.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 41.500000 -23.950001 0.000029
      vertex 25.000000 -23.950001 0.000029
      vertex 41.358841 -23.950008 2.153712
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195091
    outer loop
      vertex 40.937775 -39.950016 4.270485
      vertex 41.358841 -23.950008 2.153712
      vertex 40.937775 -23.950016 4.270544
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195091
    outer loop
      vertex 41.358841 -39.950008 2.153653
      vertex 41.358841 -23.950008 2.153712
      vertex 40.937775 -39.950016 4.270485
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.937775 -39.950016 4.270485
      vertex 25.000000 -39.950001 -0.000029
      vertex 41.358841 -39.950008 2.153653
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 41.358841 -23.950008 2.153712
      vertex 25.000000 -23.950001 0.000029
      vertex 40.937775 -23.950016 4.270544
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321439
    outer loop
      vertex 40.244011 -39.950024 6.314247
      vertex 40.937775 -23.950016 4.270544
      vertex 40.244011 -23.950024 6.314306
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321439
    outer loop
      vertex 40.937775 -39.950016 4.270485
      vertex 40.937775 -23.950016 4.270544
      vertex 40.244011 -39.950024 6.314247
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.244011 -39.950024 6.314247
      vertex 25.000000 -39.950001 -0.000029
      vertex 40.937775 -39.950016 4.270485
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 40.937775 -23.950016 4.270544
      vertex 25.000000 -23.950001 0.000029
      vertex 40.244011 -23.950024 6.314306
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442289
    outer loop
      vertex 39.289417 -39.950031 8.249970
      vertex 40.244011 -23.950024 6.314306
      vertex 39.289417 -23.950029 8.250030
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442289
    outer loop
      vertex 40.244011 -39.950024 6.314247
      vertex 40.244011 -23.950024 6.314306
      vertex 39.289417 -39.950031 8.249970
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 39.289417 -39.950031 8.249970
      vertex 25.000000 -39.950001 -0.000029
      vertex 40.244011 -39.950024 6.314247
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex 40.244011 -23.950024 6.314306
      vertex 25.000000 -23.950001 0.000029
      vertex 39.289417 -23.950029 8.250030
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex 38.090328 -39.950035 10.044534
      vertex 39.289417 -23.950029 8.250030
      vertex 38.090328 -23.950037 10.044593
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex 39.289417 -39.950031 8.249970
      vertex 39.289417 -23.950029 8.250030
      vertex 38.090328 -39.950035 10.044534
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000003
    outer loop
      vertex 38.090328 -39.950035 10.044534
      vertex 25.000000 -39.950001 -0.000029
      vertex 39.289417 -39.950031 8.249970
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 39.289417 -23.950029 8.250030
      vertex 25.000000 -23.950001 0.000029
      vertex 38.090328 -23.950037 10.044593
    endloop
  endfacet
  facet normal 0.751841 -0.000002 0.659345
    outer loop
      vertex 36.667263 -39.950043 11.667233
      vertex 38.090328 -23.950037 10.044593
      vertex 36.667263 -23.950043 11.667292
    endloop
  endfacet
  facet normal 0.751841 -0.000002 0.659345
    outer loop
      vertex 38.090328 -39.950035 10.044534
      vertex 38.090328 -23.950037 10.044593
      vertex 36.667263 -39.950043 11.667233
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 36.667263 -39.950043 11.667233
      vertex 25.000000 -39.950001 -0.000029
      vertex 38.090328 -39.950035 10.044534
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 38.090328 -23.950037 10.044593
      vertex 25.000000 -23.950001 0.000029
      vertex 36.667263 -23.950043 11.667292
    endloop
  endfacet
  facet normal 0.659345 -0.000003 0.751840
    outer loop
      vertex 35.044563 -39.950047 13.090301
      vertex 36.667263 -23.950043 11.667292
      vertex 35.044563 -23.950048 13.090360
    endloop
  endfacet
  facet normal 0.659345 -0.000003 0.751840
    outer loop
      vertex 36.667263 -39.950043 11.667233
      vertex 36.667263 -23.950043 11.667292
      vertex 35.044563 -39.950047 13.090301
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex 35.044563 -39.950047 13.090301
      vertex 25.000000 -39.950001 -0.000029
      vertex 36.667263 -39.950043 11.667233
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 36.667263 -23.950043 11.667292
      vertex 25.000000 -23.950001 0.000029
      vertex 35.044563 -23.950048 13.090360
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex 33.250000 -39.950054 14.289390
      vertex 35.044563 -23.950048 13.090360
      vertex 33.250000 -23.950052 14.289449
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex 35.044563 -39.950047 13.090301
      vertex 35.044563 -23.950048 13.090360
      vertex 33.250000 -39.950054 14.289390
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 33.250000 -39.950054 14.289390
      vertex 25.000000 -39.950001 -0.000029
      vertex 35.044563 -39.950047 13.090301
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex 35.044563 -23.950048 13.090360
      vertex 25.000000 -23.950001 0.000029
      vertex 33.250000 -23.950052 14.289449
    endloop
  endfacet
  facet normal 0.442288 -0.000003 0.896873
    outer loop
      vertex 31.314276 -39.950054 15.243983
      vertex 33.250000 -23.950052 14.289449
      vertex 31.314276 -23.950056 15.244041
    endloop
  endfacet
  facet normal 0.442289 -0.000003 0.896873
    outer loop
      vertex 33.250000 -39.950054 14.289390
      vertex 33.250000 -23.950052 14.289449
      vertex 31.314276 -39.950054 15.243983
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000003
    outer loop
      vertex 31.314276 -39.950054 15.243983
      vertex 25.000000 -39.950001 -0.000029
      vertex 33.250000 -39.950054 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 33.250000 -23.950052 14.289449
      vertex 25.000000 -23.950001 0.000029
      vertex 31.314276 -23.950056 15.244041
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex 29.270514 -39.950058 15.937747
      vertex 31.314276 -23.950056 15.244041
      vertex 29.270514 -23.950058 15.937805
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex 31.314276 -39.950054 15.243983
      vertex 31.314276 -23.950056 15.244041
      vertex 29.270514 -39.950058 15.937747
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 29.270514 -39.950058 15.937747
      vertex 25.000000 -39.950001 -0.000029
      vertex 31.314276 -39.950054 15.243983
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 31.314276 -23.950056 15.244041
      vertex 25.000000 -23.950001 0.000029
      vertex 29.270514 -23.950058 15.937805
    endloop
  endfacet
  facet normal 0.195091 -0.000004 0.980785
    outer loop
      vertex 27.153683 -39.950062 16.358810
      vertex 29.270514 -23.950058 15.937805
      vertex 27.153683 -23.950060 16.358870
    endloop
  endfacet
  facet normal 0.195090 -0.000004 0.980785
    outer loop
      vertex 29.270514 -39.950058 15.937747
      vertex 29.270514 -23.950058 15.937805
      vertex 27.153683 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 27.153683 -39.950062 16.358810
      vertex 25.000000 -39.950001 -0.000029
      vertex 29.270514 -39.950058 15.937747
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 29.270514 -23.950058 15.937805
      vertex 25.000000 -23.950001 0.000029
      vertex 27.153683 -23.950060 16.358870
    endloop
  endfacet
  facet normal 0.065403 -0.000004 0.997859
    outer loop
      vertex 25.000000 -39.950062 16.499971
      vertex 27.153683 -23.950060 16.358870
      vertex 25.000000 -23.950060 16.500029
    endloop
  endfacet
  facet normal 0.065404 -0.000004 0.997859
    outer loop
      vertex 27.153683 -39.950062 16.358810
      vertex 27.153683 -23.950060 16.358870
      vertex 25.000000 -39.950062 16.499971
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 25.000000 -39.950062 16.499971
      vertex 25.000000 -39.950001 -0.000029
      vertex 27.153683 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 27.153683 -23.950060 16.358870
      vertex 25.000000 -23.950001 0.000029
      vertex 25.000000 -23.950060 16.500029
    endloop
  endfacet
  facet normal -0.065403 -0.000004 0.997859
    outer loop
      vertex 22.846317 -39.950062 16.358810
      vertex 25.000000 -23.950060 16.500029
      vertex 22.846317 -23.950060 16.358870
    endloop
  endfacet
  facet normal -0.065404 -0.000004 0.997859
    outer loop
      vertex 25.000000 -39.950062 16.499971
      vertex 25.000000 -23.950060 16.500029
      vertex 22.846317 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 22.846317 -39.950062 16.358810
      vertex 25.000000 -39.950001 -0.000029
      vertex 25.000000 -39.950062 16.499971
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 25.000000 -23.950060 16.500029
      vertex 25.000000 -23.950001 0.000029
      vertex 22.846317 -23.950060 16.358870
    endloop
  endfacet
  facet normal -0.195091 -0.000004 0.980785
    outer loop
      vertex 20.729486 -39.950058 15.937747
      vertex 22.846317 -23.950060 16.358870
      vertex 20.729486 -23.950058 15.937805
    endloop
  endfacet
  facet normal -0.195090 -0.000004 0.980785
    outer loop
      vertex 22.846317 -39.950062 16.358810
      vertex 22.846317 -23.950060 16.358870
      vertex 20.729486 -39.950058 15.937747
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 20.729486 -39.950058 15.937747
      vertex 25.000000 -39.950001 -0.000029
      vertex 22.846317 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 22.846317 -23.950060 16.358870
      vertex 25.000000 -23.950001 0.000029
      vertex 20.729486 -23.950058 15.937805
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex 18.685724 -39.950054 15.243983
      vertex 20.729486 -23.950058 15.937805
      vertex 18.685724 -23.950056 15.244041
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex 20.729486 -39.950058 15.937747
      vertex 20.729486 -23.950058 15.937805
      vertex 18.685724 -39.950054 15.243983
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 18.685724 -39.950054 15.243983
      vertex 25.000000 -39.950001 -0.000029
      vertex 20.729486 -39.950058 15.937747
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 20.729486 -23.950058 15.937805
      vertex 25.000000 -23.950001 0.000029
      vertex 18.685724 -23.950056 15.244041
    endloop
  endfacet
  facet normal -0.442288 -0.000003 0.896873
    outer loop
      vertex 16.750000 -39.950054 14.289390
      vertex 18.685724 -23.950056 15.244041
      vertex 16.750000 -23.950052 14.289449
    endloop
  endfacet
  facet normal -0.442289 -0.000003 0.896873
    outer loop
      vertex 18.685724 -39.950054 15.243983
      vertex 18.685724 -23.950056 15.244041
      vertex 16.750000 -39.950054 14.289390
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000003
    outer loop
      vertex 16.750000 -39.950054 14.289390
      vertex 25.000000 -39.950001 -0.000029
      vertex 18.685724 -39.950054 15.243983
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 18.685724 -23.950056 15.244041
      vertex 25.000000 -23.950001 0.000029
      vertex 16.750000 -23.950052 14.289449
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex 14.955437 -39.950047 13.090301
      vertex 16.750000 -23.950052 14.289449
      vertex 14.955437 -23.950048 13.090360
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex 16.750000 -39.950054 14.289390
      vertex 16.750000 -23.950052 14.289449
      vertex 14.955437 -39.950047 13.090301
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 14.955437 -39.950047 13.090301
      vertex 25.000000 -39.950001 -0.000029
      vertex 16.750000 -39.950054 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex 16.750000 -23.950052 14.289449
      vertex 25.000000 -23.950001 0.000029
      vertex 14.955437 -23.950048 13.090360
    endloop
  endfacet
  facet normal -0.659346 -0.000003 0.751840
    outer loop
      vertex 13.332738 -39.950043 11.667233
      vertex 14.955437 -23.950048 13.090360
      vertex 13.332738 -23.950043 11.667292
    endloop
  endfacet
  facet normal -0.659346 -0.000003 0.751840
    outer loop
      vertex 14.955437 -39.950047 13.090301
      vertex 14.955437 -23.950048 13.090360
      vertex 13.332738 -39.950043 11.667233
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex 13.332738 -39.950043 11.667233
      vertex 25.000000 -39.950001 -0.000029
      vertex 14.955437 -39.950047 13.090301
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 14.955437 -23.950048 13.090360
      vertex 25.000000 -23.950001 0.000029
      vertex 13.332738 -23.950043 11.667292
    endloop
  endfacet
  facet normal -0.751840 -0.000002 0.659346
    outer loop
      vertex 11.909670 -39.950035 10.044534
      vertex 13.332738 -23.950043 11.667292
      vertex 11.909670 -23.950037 10.044593
    endloop
  endfacet
  facet normal -0.751840 -0.000002 0.659346
    outer loop
      vertex 13.332738 -39.950043 11.667233
      vertex 13.332738 -23.950043 11.667292
      vertex 11.909670 -39.950035 10.044534
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 11.909670 -39.950035 10.044534
      vertex 25.000000 -39.950001 -0.000029
      vertex 13.332738 -39.950043 11.667233
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 13.332738 -23.950043 11.667292
      vertex 25.000000 -23.950001 0.000029
      vertex 11.909670 -23.950037 10.044593
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex 10.710581 -39.950031 8.249970
      vertex 11.909670 -23.950037 10.044593
      vertex 10.710581 -23.950029 8.250030
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex 11.909670 -39.950035 10.044534
      vertex 11.909670 -23.950037 10.044593
      vertex 10.710581 -39.950031 8.249970
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000003
    outer loop
      vertex 10.710581 -39.950031 8.249970
      vertex 25.000000 -39.950001 -0.000029
      vertex 11.909670 -39.950035 10.044534
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 11.909670 -23.950037 10.044593
      vertex 25.000000 -23.950001 0.000029
      vertex 10.710581 -23.950029 8.250030
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442288
    outer loop
      vertex 9.755988 -39.950024 6.314247
      vertex 10.710581 -23.950029 8.250030
      vertex 9.755988 -23.950024 6.314306
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442289
    outer loop
      vertex 10.710581 -39.950031 8.249970
      vertex 10.710581 -23.950029 8.250030
      vertex 9.755988 -39.950024 6.314247
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.755988 -39.950024 6.314247
      vertex 25.000000 -39.950001 -0.000029
      vertex 10.710581 -39.950031 8.249970
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex 10.710581 -23.950029 8.250030
      vertex 25.000000 -23.950001 0.000029
      vertex 9.755988 -23.950024 6.314306
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321440
    outer loop
      vertex 9.062223 -39.950016 4.270485
      vertex 9.755988 -23.950024 6.314306
      vertex 9.062223 -23.950016 4.270544
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321440
    outer loop
      vertex 9.755988 -39.950024 6.314247
      vertex 9.755988 -23.950024 6.314306
      vertex 9.062223 -39.950016 4.270485
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.062223 -39.950016 4.270485
      vertex 25.000000 -39.950001 -0.000029
      vertex 9.755988 -39.950024 6.314247
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 9.755988 -23.950024 6.314306
      vertex 25.000000 -23.950001 0.000029
      vertex 9.062223 -23.950016 4.270544
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195090
    outer loop
      vertex 8.641160 -39.950008 2.153653
      vertex 9.062223 -23.950016 4.270544
      vertex 8.641160 -23.950008 2.153712
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195090
    outer loop
      vertex 9.062223 -39.950016 4.270485
      vertex 9.062223 -23.950016 4.270544
      vertex 8.641160 -39.950008 2.153653
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 8.641160 -39.950008 2.153653
      vertex 25.000000 -39.950001 -0.000029
      vertex 9.062223 -39.950016 4.270485
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 9.062223 -23.950016 4.270544
      vertex 25.000000 -23.950001 0.000029
      vertex 8.641160 -23.950008 2.153712
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex 8.500000 -39.950001 -0.000029
      vertex 8.641160 -23.950008 2.153712
      vertex 8.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex 8.641160 -39.950008 2.153653
      vertex 8.641160 -23.950008 2.153712
      vertex 8.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 8.500000 -39.950001 -0.000029
      vertex 25.000000 -39.950001 -0.000029
      vertex 8.641160 -39.950008 2.153653
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 8.641160 -23.950008 2.153712
      vertex 25.000000 -23.950001 0.000029
      vertex 8.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex 8.641160 -39.949993 -2.153712
      vertex 8.500000 -23.950001 0.000029
      vertex 8.641160 -23.949991 -2.153653
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex 8.500000 -39.950001 -0.000029
      vertex 8.500000 -23.950001 0.000029
      vertex 8.641160 -39.949993 -2.153712
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 8.641160 -39.949993 -2.153712
      vertex 25.000000 -39.950001 -0.000029
      vertex 8.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 8.500000 -23.950001 0.000029
      vertex 25.000000 -23.950001 0.000029
      vertex 8.641160 -23.949991 -2.153653
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195090
    outer loop
      vertex 9.062223 -39.949986 -4.270544
      vertex 8.641160 -23.949991 -2.153653
      vertex 9.062223 -23.949984 -4.270485
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195090
    outer loop
      vertex 8.641160 -39.949993 -2.153712
      vertex 8.641160 -23.949991 -2.153653
      vertex 9.062223 -39.949986 -4.270544
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.062223 -39.949986 -4.270544
      vertex 25.000000 -39.950001 -0.000029
      vertex 8.641160 -39.949993 -2.153712
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 8.641160 -23.949991 -2.153653
      vertex 25.000000 -23.950001 0.000029
      vertex 9.062223 -23.949984 -4.270485
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321440
    outer loop
      vertex 9.755988 -39.949978 -6.314306
      vertex 9.062223 -23.949984 -4.270485
      vertex 9.755988 -23.949976 -6.314247
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321440
    outer loop
      vertex 9.062223 -39.949986 -4.270544
      vertex 9.062223 -23.949984 -4.270485
      vertex 9.755988 -39.949978 -6.314306
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 9.755988 -39.949978 -6.314306
      vertex 25.000000 -39.950001 -0.000029
      vertex 9.062223 -39.949986 -4.270544
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 9.062223 -23.949984 -4.270485
      vertex 25.000000 -23.950001 0.000029
      vertex 9.755988 -23.949976 -6.314247
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442289
    outer loop
      vertex 10.710581 -39.949970 -8.250030
      vertex 9.755988 -23.949976 -6.314247
      vertex 10.710581 -23.949970 -8.249970
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442288
    outer loop
      vertex 9.755988 -39.949978 -6.314306
      vertex 9.755988 -23.949976 -6.314247
      vertex 10.710581 -39.949970 -8.250030
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 10.710581 -39.949970 -8.250030
      vertex 25.000000 -39.950001 -0.000029
      vertex 9.755988 -39.949978 -6.314306
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex 9.755988 -23.949976 -6.314247
      vertex 25.000000 -23.950001 0.000029
      vertex 10.710581 -23.949970 -8.249970
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex 11.909670 -39.949963 -10.044593
      vertex 10.710581 -23.949970 -8.249970
      vertex 11.909670 -23.949963 -10.044534
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex 10.710581 -39.949970 -8.250030
      vertex 10.710581 -23.949970 -8.249970
      vertex 11.909670 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 11.909670 -39.949963 -10.044593
      vertex 25.000000 -39.950001 -0.000029
      vertex 10.710581 -39.949970 -8.250030
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 10.710581 -23.949970 -8.249970
      vertex 25.000000 -23.950001 0.000029
      vertex 11.909670 -23.949963 -10.044534
    endloop
  endfacet
  facet normal -0.751840 0.000002 -0.659346
    outer loop
      vertex 13.332738 -39.949959 -11.667292
      vertex 11.909670 -23.949963 -10.044534
      vertex 13.332738 -23.949957 -11.667233
    endloop
  endfacet
  facet normal -0.751840 0.000002 -0.659346
    outer loop
      vertex 11.909670 -39.949963 -10.044593
      vertex 11.909670 -23.949963 -10.044534
      vertex 13.332738 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000003
    outer loop
      vertex 13.332738 -39.949959 -11.667292
      vertex 25.000000 -39.950001 -0.000029
      vertex 11.909670 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 11.909670 -23.949963 -10.044534
      vertex 25.000000 -23.950001 0.000029
      vertex 13.332738 -23.949957 -11.667233
    endloop
  endfacet
  facet normal -0.659346 0.000003 -0.751840
    outer loop
      vertex 14.955437 -39.949951 -13.090360
      vertex 13.332738 -23.949957 -11.667233
      vertex 14.955437 -23.949951 -13.090301
    endloop
  endfacet
  facet normal -0.659346 0.000003 -0.751840
    outer loop
      vertex 13.332738 -39.949959 -11.667292
      vertex 13.332738 -23.949957 -11.667233
      vertex 14.955437 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 14.955437 -39.949951 -13.090360
      vertex 25.000000 -39.950001 -0.000029
      vertex 13.332738 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 13.332738 -23.949957 -11.667233
      vertex 25.000000 -23.950001 0.000029
      vertex 14.955437 -23.949951 -13.090301
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex 16.750000 -39.949947 -14.289449
      vertex 14.955437 -23.949951 -13.090301
      vertex 16.750000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex 14.955437 -39.949951 -13.090360
      vertex 14.955437 -23.949951 -13.090301
      vertex 16.750000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 16.750000 -39.949947 -14.289449
      vertex 25.000000 -39.950001 -0.000029
      vertex 14.955437 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 14.955437 -23.949951 -13.090301
      vertex 25.000000 -23.950001 0.000029
      vertex 16.750000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal -0.442289 0.000003 -0.896873
    outer loop
      vertex 18.685724 -39.949944 -15.244041
      vertex 16.750000 -23.949947 -14.289390
      vertex 18.685724 -23.949944 -15.243983
    endloop
  endfacet
  facet normal -0.442288 0.000003 -0.896873
    outer loop
      vertex 16.750000 -39.949947 -14.289449
      vertex 16.750000 -23.949947 -14.289390
      vertex 18.685724 -39.949944 -15.244041
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 18.685724 -39.949944 -15.244041
      vertex 25.000000 -39.950001 -0.000029
      vertex 16.750000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 16.750000 -23.949947 -14.289390
      vertex 25.000000 -23.950001 0.000029
      vertex 18.685724 -23.949944 -15.243983
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex 20.729486 -39.949940 -15.937805
      vertex 18.685724 -23.949944 -15.243983
      vertex 20.729486 -23.949942 -15.937747
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex 18.685724 -39.949944 -15.244041
      vertex 18.685724 -23.949944 -15.243983
      vertex 20.729486 -39.949940 -15.937805
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 20.729486 -39.949940 -15.937805
      vertex 25.000000 -39.950001 -0.000029
      vertex 18.685724 -39.949944 -15.244041
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 18.685724 -23.949944 -15.243983
      vertex 25.000000 -23.950001 0.000029
      vertex 20.729486 -23.949942 -15.937747
    endloop
  endfacet
  facet normal -0.195090 0.000004 -0.980785
    outer loop
      vertex 22.846317 -39.949940 -16.358870
      vertex 20.729486 -23.949942 -15.937747
      vertex 22.846317 -23.949940 -16.358810
    endloop
  endfacet
  facet normal -0.195091 0.000004 -0.980785
    outer loop
      vertex 20.729486 -39.949940 -15.937805
      vertex 20.729486 -23.949942 -15.937747
      vertex 22.846317 -39.949940 -16.358870
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 22.846317 -39.949940 -16.358870
      vertex 25.000000 -39.950001 -0.000029
      vertex 20.729486 -39.949940 -15.937805
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 20.729486 -23.949942 -15.937747
      vertex 25.000000 -23.950001 0.000029
      vertex 22.846317 -23.949940 -16.358810
    endloop
  endfacet
  facet normal -0.065404 0.000004 -0.997859
    outer loop
      vertex 25.000000 -39.949940 -16.500029
      vertex 22.846317 -23.949940 -16.358810
      vertex 25.000000 -23.949940 -16.499971
    endloop
  endfacet
  facet normal -0.065403 0.000004 -0.997859
    outer loop
      vertex 22.846317 -39.949940 -16.358870
      vertex 22.846317 -23.949940 -16.358810
      vertex 25.000000 -39.949940 -16.500029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 25.000000 -39.949940 -16.500029
      vertex 25.000000 -39.950001 -0.000029
      vertex 22.846317 -39.949940 -16.358870
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 22.846317 -23.949940 -16.358810
      vertex 25.000000 -23.950001 0.000029
      vertex 25.000000 -23.949940 -16.499971
    endloop
  endfacet
  facet normal 0.065404 0.000004 -0.997859
    outer loop
      vertex 27.153683 -39.949940 -16.358870
      vertex 25.000000 -23.949940 -16.499971
      vertex 27.153683 -23.949940 -16.358810
    endloop
  endfacet
  facet normal 0.065403 0.000004 -0.997859
    outer loop
      vertex 25.000000 -39.949940 -16.500029
      vertex 25.000000 -23.949940 -16.499971
      vertex 27.153683 -39.949940 -16.358870
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 27.153683 -39.949940 -16.358870
      vertex 25.000000 -39.950001 -0.000029
      vertex 25.000000 -39.949940 -16.500029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 25.000000 -23.949940 -16.499971
      vertex 25.000000 -23.950001 0.000029
      vertex 27.153683 -23.949940 -16.358810
    endloop
  endfacet
  facet normal 0.195090 0.000004 -0.980785
    outer loop
      vertex 29.270514 -39.949940 -15.937805
      vertex 27.153683 -23.949940 -16.358810
      vertex 29.270514 -23.949942 -15.937747
    endloop
  endfacet
  facet normal 0.195091 0.000004 -0.980785
    outer loop
      vertex 27.153683 -39.949940 -16.358870
      vertex 27.153683 -23.949940 -16.358810
      vertex 29.270514 -39.949940 -15.937805
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex 29.270514 -39.949940 -15.937805
      vertex 25.000000 -39.950001 -0.000029
      vertex 27.153683 -39.949940 -16.358870
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 27.153683 -23.949940 -16.358810
      vertex 25.000000 -23.950001 0.000029
      vertex 29.270514 -23.949942 -15.937747
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex 31.314276 -39.949944 -15.244041
      vertex 29.270514 -23.949942 -15.937747
      vertex 31.314276 -23.949944 -15.243983
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex 29.270514 -39.949940 -15.937805
      vertex 29.270514 -23.949942 -15.937747
      vertex 31.314276 -39.949944 -15.244041
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 31.314276 -39.949944 -15.244041
      vertex 25.000000 -39.950001 -0.000029
      vertex 29.270514 -39.949940 -15.937805
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 29.270514 -23.949942 -15.937747
      vertex 25.000000 -23.950001 0.000029
      vertex 31.314276 -23.949944 -15.243983
    endloop
  endfacet
  facet normal 0.442289 0.000003 -0.896873
    outer loop
      vertex 33.250000 -39.949947 -14.289449
      vertex 31.314276 -23.949944 -15.243983
      vertex 33.250000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal 0.442288 0.000003 -0.896873
    outer loop
      vertex 31.314276 -39.949944 -15.244041
      vertex 31.314276 -23.949944 -15.243983
      vertex 33.250000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 33.250000 -39.949947 -14.289449
      vertex 25.000000 -39.950001 -0.000029
      vertex 31.314276 -39.949944 -15.244041
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 31.314276 -23.949944 -15.243983
      vertex 25.000000 -23.950001 0.000029
      vertex 33.250000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex 35.044563 -39.949951 -13.090360
      vertex 33.250000 -23.949947 -14.289390
      vertex 35.044563 -23.949951 -13.090301
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex 33.250000 -39.949947 -14.289449
      vertex 33.250000 -23.949947 -14.289390
      vertex 35.044563 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex 35.044563 -39.949951 -13.090360
      vertex 25.000000 -39.950001 -0.000029
      vertex 33.250000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 33.250000 -23.949947 -14.289390
      vertex 25.000000 -23.950001 0.000029
      vertex 35.044563 -23.949951 -13.090301
    endloop
  endfacet
  facet normal 0.659345 0.000003 -0.751840
    outer loop
      vertex 36.667263 -39.949959 -11.667292
      vertex 35.044563 -23.949951 -13.090301
      vertex 36.667263 -23.949957 -11.667233
    endloop
  endfacet
  facet normal 0.659345 0.000003 -0.751840
    outer loop
      vertex 35.044563 -39.949951 -13.090360
      vertex 35.044563 -23.949951 -13.090301
      vertex 36.667263 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex 36.667263 -39.949959 -11.667292
      vertex 25.000000 -39.950001 -0.000029
      vertex 35.044563 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 35.044563 -23.949951 -13.090301
      vertex 25.000000 -23.950001 0.000029
      vertex 36.667263 -23.949957 -11.667233
    endloop
  endfacet
  facet normal 0.751841 0.000002 -0.659345
    outer loop
      vertex 38.090328 -39.949963 -10.044593
      vertex 36.667263 -23.949957 -11.667233
      vertex 38.090328 -23.949963 -10.044534
    endloop
  endfacet
  facet normal 0.751841 0.000002 -0.659345
    outer loop
      vertex 36.667263 -39.949959 -11.667292
      vertex 36.667263 -23.949957 -11.667233
      vertex 38.090328 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000003
    outer loop
      vertex 38.090328 -39.949963 -10.044593
      vertex 25.000000 -39.950001 -0.000029
      vertex 36.667263 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 36.667263 -23.949957 -11.667233
      vertex 25.000000 -23.950001 0.000029
      vertex 38.090328 -23.949963 -10.044534
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex 39.289417 -39.949970 -8.250030
      vertex 38.090328 -23.949963 -10.044534
      vertex 39.289417 -23.949970 -8.249970
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex 38.090328 -39.949963 -10.044593
      vertex 38.090328 -23.949963 -10.044534
      vertex 39.289417 -39.949970 -8.250030
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 39.289417 -39.949970 -8.250030
      vertex 25.000000 -39.950001 -0.000029
      vertex 38.090328 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 38.090328 -23.949963 -10.044534
      vertex 25.000000 -23.950001 0.000029
      vertex 39.289417 -23.949970 -8.249970
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442289
    outer loop
      vertex 40.244011 -39.949978 -6.314306
      vertex 39.289417 -23.949970 -8.249970
      vertex 40.244011 -23.949976 -6.314247
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442289
    outer loop
      vertex 39.289417 -39.949970 -8.250030
      vertex 39.289417 -23.949970 -8.249970
      vertex 40.244011 -39.949978 -6.314306
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.244011 -39.949978 -6.314306
      vertex 25.000000 -39.950001 -0.000029
      vertex 39.289417 -39.949970 -8.250030
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex 39.289417 -23.949970 -8.249970
      vertex 25.000000 -23.950001 0.000029
      vertex 40.244011 -23.949976 -6.314247
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321439
    outer loop
      vertex 40.937775 -39.949986 -4.270544
      vertex 40.244011 -23.949976 -6.314247
      vertex 40.937775 -23.949984 -4.270485
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321439
    outer loop
      vertex 40.244011 -39.949978 -6.314306
      vertex 40.244011 -23.949976 -6.314247
      vertex 40.937775 -39.949986 -4.270544
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 40.937775 -39.949986 -4.270544
      vertex 25.000000 -39.950001 -0.000029
      vertex 40.244011 -39.949978 -6.314306
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 40.244011 -23.949976 -6.314247
      vertex 25.000000 -23.950001 0.000029
      vertex 40.937775 -23.949984 -4.270485
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195091
    outer loop
      vertex 41.358841 -39.949993 -2.153712
      vertex 40.937775 -23.949984 -4.270485
      vertex 41.358841 -23.949991 -2.153653
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195091
    outer loop
      vertex 40.937775 -39.949986 -4.270544
      vertex 40.937775 -23.949984 -4.270485
      vertex 41.358841 -39.949993 -2.153712
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 41.358841 -39.949993 -2.153712
      vertex 25.000000 -39.950001 -0.000029
      vertex 40.937775 -39.949986 -4.270544
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex 40.937775 -23.949984 -4.270485
      vertex 25.000000 -23.950001 0.000029
      vertex 41.358841 -23.949991 -2.153653
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex 41.500000 -39.950001 -0.000029
      vertex 41.358841 -23.949991 -2.153653
      vertex 41.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex 41.358841 -39.949993 -2.153712
      vertex 41.358841 -23.949991 -2.153653
      vertex 41.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex 41.500000 -39.950001 -0.000029
      vertex 25.000000 -39.950001 -0.000029
      vertex 41.358841 -39.949993 -2.153712
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex 41.358841 -23.949991 -2.153653
      vertex 25.000000 -23.950001 0.000029
      vertex 41.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex -8.641160 -39.950008 2.153653
      vertex -8.500000 -23.950001 0.000029
      vertex -8.641160 -23.950008 2.153712
    endloop
  endfacet
  facet normal 0.997859 -0.000000 0.065403
    outer loop
      vertex -8.500000 -39.950001 -0.000029
      vertex -8.500000 -23.950001 0.000029
      vertex -8.641160 -39.950008 2.153653
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -8.641160 -39.950008 2.153653
      vertex -25.000000 -39.950001 -0.000029
      vertex -8.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -8.500000 -23.950001 0.000029
      vertex -25.000000 -23.950001 0.000029
      vertex -8.641160 -23.950008 2.153712
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195090
    outer loop
      vertex -9.062223 -39.950016 4.270485
      vertex -8.641160 -23.950008 2.153712
      vertex -9.062223 -23.950016 4.270544
    endloop
  endfacet
  facet normal 0.980785 -0.000001 0.195090
    outer loop
      vertex -8.641160 -39.950008 2.153653
      vertex -8.641160 -23.950008 2.153712
      vertex -9.062223 -39.950016 4.270485
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.062223 -39.950016 4.270485
      vertex -25.000000 -39.950001 -0.000029
      vertex -8.641160 -39.950008 2.153653
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -8.641160 -23.950008 2.153712
      vertex -25.000000 -23.950001 0.000029
      vertex -9.062223 -23.950016 4.270544
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321440
    outer loop
      vertex -9.755988 -39.950024 6.314247
      vertex -9.062223 -23.950016 4.270544
      vertex -9.755988 -23.950024 6.314306
    endloop
  endfacet
  facet normal 0.946930 -0.000001 0.321440
    outer loop
      vertex -9.062223 -39.950016 4.270485
      vertex -9.062223 -23.950016 4.270544
      vertex -9.755988 -39.950024 6.314247
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.755988 -39.950024 6.314247
      vertex -25.000000 -39.950001 -0.000029
      vertex -9.062223 -39.950016 4.270485
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -9.062223 -23.950016 4.270544
      vertex -25.000000 -23.950001 0.000029
      vertex -9.755988 -23.950024 6.314306
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442288
    outer loop
      vertex -10.710581 -39.950031 8.249970
      vertex -9.755988 -23.950024 6.314306
      vertex -10.710581 -23.950029 8.250030
    endloop
  endfacet
  facet normal 0.896873 -0.000002 0.442289
    outer loop
      vertex -9.755988 -39.950024 6.314247
      vertex -9.755988 -23.950024 6.314306
      vertex -10.710581 -39.950031 8.249970
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -10.710581 -39.950031 8.249970
      vertex -25.000000 -39.950001 -0.000029
      vertex -9.755988 -39.950024 6.314247
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex -9.755988 -23.950024 6.314306
      vertex -25.000000 -23.950001 0.000029
      vertex -10.710581 -23.950029 8.250030
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex -11.909670 -39.950035 10.044534
      vertex -10.710581 -23.950029 8.250030
      vertex -11.909670 -23.950037 10.044593
    endloop
  endfacet
  facet normal 0.831470 -0.000002 0.555570
    outer loop
      vertex -10.710581 -39.950031 8.249970
      vertex -10.710581 -23.950029 8.250030
      vertex -11.909670 -39.950035 10.044534
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000003
    outer loop
      vertex -11.909670 -39.950035 10.044534
      vertex -25.000000 -39.950001 -0.000029
      vertex -10.710581 -39.950031 8.249970
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -10.710581 -23.950029 8.250030
      vertex -25.000000 -23.950001 0.000029
      vertex -11.909670 -23.950037 10.044593
    endloop
  endfacet
  facet normal 0.751840 -0.000002 0.659346
    outer loop
      vertex -13.332738 -39.950043 11.667233
      vertex -11.909670 -23.950037 10.044593
      vertex -13.332738 -23.950043 11.667292
    endloop
  endfacet
  facet normal 0.751840 -0.000002 0.659346
    outer loop
      vertex -11.909670 -39.950035 10.044534
      vertex -11.909670 -23.950037 10.044593
      vertex -13.332738 -39.950043 11.667233
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -13.332738 -39.950043 11.667233
      vertex -25.000000 -39.950001 -0.000029
      vertex -11.909670 -39.950035 10.044534
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -11.909670 -23.950037 10.044593
      vertex -25.000000 -23.950001 0.000029
      vertex -13.332738 -23.950043 11.667292
    endloop
  endfacet
  facet normal 0.659346 -0.000003 0.751840
    outer loop
      vertex -14.955437 -39.950047 13.090301
      vertex -13.332738 -23.950043 11.667292
      vertex -14.955437 -23.950048 13.090360
    endloop
  endfacet
  facet normal 0.659346 -0.000003 0.751840
    outer loop
      vertex -13.332738 -39.950043 11.667233
      vertex -13.332738 -23.950043 11.667292
      vertex -14.955437 -39.950047 13.090301
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000003
    outer loop
      vertex -14.955437 -39.950047 13.090301
      vertex -25.000000 -39.950001 -0.000029
      vertex -13.332738 -39.950043 11.667233
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -13.332738 -23.950043 11.667292
      vertex -25.000000 -23.950001 0.000029
      vertex -14.955437 -23.950048 13.090360
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex -16.750000 -39.950054 14.289390
      vertex -14.955437 -23.950048 13.090360
      vertex -16.750000 -23.950052 14.289449
    endloop
  endfacet
  facet normal 0.555570 -0.000003 0.831470
    outer loop
      vertex -14.955437 -39.950047 13.090301
      vertex -14.955437 -23.950048 13.090360
      vertex -16.750000 -39.950054 14.289390
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -16.750000 -39.950054 14.289390
      vertex -25.000000 -39.950001 -0.000029
      vertex -14.955437 -39.950047 13.090301
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex -14.955437 -23.950048 13.090360
      vertex -25.000000 -23.950001 0.000029
      vertex -16.750000 -23.950052 14.289449
    endloop
  endfacet
  facet normal 0.442288 -0.000003 0.896873
    outer loop
      vertex -18.685724 -39.950054 15.243983
      vertex -16.750000 -23.950052 14.289449
      vertex -18.685724 -23.950056 15.244041
    endloop
  endfacet
  facet normal 0.442289 -0.000003 0.896873
    outer loop
      vertex -16.750000 -39.950054 14.289390
      vertex -16.750000 -23.950052 14.289449
      vertex -18.685724 -39.950054 15.243983
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000003
    outer loop
      vertex -18.685724 -39.950054 15.243983
      vertex -25.000000 -39.950001 -0.000029
      vertex -16.750000 -39.950054 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -16.750000 -23.950052 14.289449
      vertex -25.000000 -23.950001 0.000029
      vertex -18.685724 -23.950056 15.244041
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex -20.729486 -39.950058 15.937747
      vertex -18.685724 -23.950056 15.244041
      vertex -20.729486 -23.950058 15.937805
    endloop
  endfacet
  facet normal 0.321439 -0.000003 0.946930
    outer loop
      vertex -18.685724 -39.950054 15.243983
      vertex -18.685724 -23.950056 15.244041
      vertex -20.729486 -39.950058 15.937747
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -20.729486 -39.950058 15.937747
      vertex -25.000000 -39.950001 -0.000029
      vertex -18.685724 -39.950054 15.243983
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -18.685724 -23.950056 15.244041
      vertex -25.000000 -23.950001 0.000029
      vertex -20.729486 -23.950058 15.937805
    endloop
  endfacet
  facet normal 0.195091 -0.000004 0.980785
    outer loop
      vertex -22.846317 -39.950062 16.358810
      vertex -20.729486 -23.950058 15.937805
      vertex -22.846317 -23.950060 16.358870
    endloop
  endfacet
  facet normal 0.195090 -0.000004 0.980785
    outer loop
      vertex -20.729486 -39.950058 15.937747
      vertex -20.729486 -23.950058 15.937805
      vertex -22.846317 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -22.846317 -39.950062 16.358810
      vertex -25.000000 -39.950001 -0.000029
      vertex -20.729486 -39.950058 15.937747
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -20.729486 -23.950058 15.937805
      vertex -25.000000 -23.950001 0.000029
      vertex -22.846317 -23.950060 16.358870
    endloop
  endfacet
  facet normal 0.065403 -0.000004 0.997859
    outer loop
      vertex -25.000000 -39.950062 16.499971
      vertex -22.846317 -23.950060 16.358870
      vertex -25.000000 -23.950060 16.500029
    endloop
  endfacet
  facet normal 0.065404 -0.000004 0.997859
    outer loop
      vertex -22.846317 -39.950062 16.358810
      vertex -22.846317 -23.950060 16.358870
      vertex -25.000000 -39.950062 16.499971
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -25.000000 -39.950062 16.499971
      vertex -25.000000 -39.950001 -0.000029
      vertex -22.846317 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -22.846317 -23.950060 16.358870
      vertex -25.000000 -23.950001 0.000029
      vertex -25.000000 -23.950060 16.500029
    endloop
  endfacet
  facet normal -0.065403 -0.000004 0.997859
    outer loop
      vertex -27.153683 -39.950062 16.358810
      vertex -25.000000 -23.950060 16.500029
      vertex -27.153683 -23.950060 16.358870
    endloop
  endfacet
  facet normal -0.065404 -0.000004 0.997859
    outer loop
      vertex -25.000000 -39.950062 16.499971
      vertex -25.000000 -23.950060 16.500029
      vertex -27.153683 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -27.153683 -39.950062 16.358810
      vertex -25.000000 -39.950001 -0.000029
      vertex -25.000000 -39.950062 16.499971
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -25.000000 -23.950060 16.500029
      vertex -25.000000 -23.950001 0.000029
      vertex -27.153683 -23.950060 16.358870
    endloop
  endfacet
  facet normal -0.195091 -0.000004 0.980785
    outer loop
      vertex -29.270514 -39.950058 15.937747
      vertex -27.153683 -23.950060 16.358870
      vertex -29.270514 -23.950058 15.937805
    endloop
  endfacet
  facet normal -0.195090 -0.000004 0.980785
    outer loop
      vertex -27.153683 -39.950062 16.358810
      vertex -27.153683 -23.950060 16.358870
      vertex -29.270514 -39.950058 15.937747
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -29.270514 -39.950058 15.937747
      vertex -25.000000 -39.950001 -0.000029
      vertex -27.153683 -39.950062 16.358810
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -27.153683 -23.950060 16.358870
      vertex -25.000000 -23.950001 0.000029
      vertex -29.270514 -23.950058 15.937805
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex -31.314276 -39.950054 15.243983
      vertex -29.270514 -23.950058 15.937805
      vertex -31.314276 -23.950056 15.244041
    endloop
  endfacet
  facet normal -0.321439 -0.000003 0.946930
    outer loop
      vertex -29.270514 -39.950058 15.937747
      vertex -29.270514 -23.950058 15.937805
      vertex -31.314276 -39.950054 15.243983
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -31.314276 -39.950054 15.243983
      vertex -25.000000 -39.950001 -0.000029
      vertex -29.270514 -39.950058 15.937747
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -29.270514 -23.950058 15.937805
      vertex -25.000000 -23.950001 0.000029
      vertex -31.314276 -23.950056 15.244041
    endloop
  endfacet
  facet normal -0.442288 -0.000003 0.896873
    outer loop
      vertex -33.250000 -39.950054 14.289390
      vertex -31.314276 -23.950056 15.244041
      vertex -33.250000 -23.950052 14.289449
    endloop
  endfacet
  facet normal -0.442289 -0.000003 0.896873
    outer loop
      vertex -31.314276 -39.950054 15.243983
      vertex -31.314276 -23.950056 15.244041
      vertex -33.250000 -39.950054 14.289390
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000003
    outer loop
      vertex -33.250000 -39.950054 14.289390
      vertex -25.000000 -39.950001 -0.000029
      vertex -31.314276 -39.950054 15.243983
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -31.314276 -23.950056 15.244041
      vertex -25.000000 -23.950001 0.000029
      vertex -33.250000 -23.950052 14.289449
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex -35.044563 -39.950047 13.090301
      vertex -33.250000 -23.950052 14.289449
      vertex -35.044563 -23.950048 13.090360
    endloop
  endfacet
  facet normal -0.555570 -0.000003 0.831470
    outer loop
      vertex -33.250000 -39.950054 14.289390
      vertex -33.250000 -23.950052 14.289449
      vertex -35.044563 -39.950047 13.090301
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -35.044563 -39.950047 13.090301
      vertex -25.000000 -39.950001 -0.000029
      vertex -33.250000 -39.950054 14.289390
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex -33.250000 -23.950052 14.289449
      vertex -25.000000 -23.950001 0.000029
      vertex -35.044563 -23.950048 13.090360
    endloop
  endfacet
  facet normal -0.659345 -0.000003 0.751840
    outer loop
      vertex -36.667263 -39.950043 11.667233
      vertex -35.044563 -23.950048 13.090360
      vertex -36.667263 -23.950043 11.667292
    endloop
  endfacet
  facet normal -0.659345 -0.000003 0.751840
    outer loop
      vertex -35.044563 -39.950047 13.090301
      vertex -35.044563 -23.950048 13.090360
      vertex -36.667263 -39.950043 11.667233
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000003
    outer loop
      vertex -36.667263 -39.950043 11.667233
      vertex -25.000000 -39.950001 -0.000029
      vertex -35.044563 -39.950047 13.090301
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -35.044563 -23.950048 13.090360
      vertex -25.000000 -23.950001 0.000029
      vertex -36.667263 -23.950043 11.667292
    endloop
  endfacet
  facet normal -0.751841 -0.000002 0.659345
    outer loop
      vertex -38.090328 -39.950035 10.044534
      vertex -36.667263 -23.950043 11.667292
      vertex -38.090328 -23.950037 10.044593
    endloop
  endfacet
  facet normal -0.751841 -0.000002 0.659345
    outer loop
      vertex -36.667263 -39.950043 11.667233
      vertex -36.667263 -23.950043 11.667292
      vertex -38.090328 -39.950035 10.044534
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -38.090328 -39.950035 10.044534
      vertex -25.000000 -39.950001 -0.000029
      vertex -36.667263 -39.950043 11.667233
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -36.667263 -23.950043 11.667292
      vertex -25.000000 -23.950001 0.000029
      vertex -38.090328 -23.950037 10.044593
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex -39.289417 -39.950031 8.249970
      vertex -38.090328 -23.950037 10.044593
      vertex -39.289417 -23.950029 8.250030
    endloop
  endfacet
  facet normal -0.831470 -0.000002 0.555570
    outer loop
      vertex -38.090328 -39.950035 10.044534
      vertex -38.090328 -23.950037 10.044593
      vertex -39.289417 -39.950031 8.249970
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000003
    outer loop
      vertex -39.289417 -39.950031 8.249970
      vertex -25.000000 -39.950001 -0.000029
      vertex -38.090328 -39.950035 10.044534
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -38.090328 -23.950037 10.044593
      vertex -25.000000 -23.950001 0.000029
      vertex -39.289417 -23.950029 8.250030
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442289
    outer loop
      vertex -40.244011 -39.950024 6.314247
      vertex -39.289417 -23.950029 8.250030
      vertex -40.244011 -23.950024 6.314306
    endloop
  endfacet
  facet normal -0.896873 -0.000002 0.442289
    outer loop
      vertex -39.289417 -39.950031 8.249970
      vertex -39.289417 -23.950029 8.250030
      vertex -40.244011 -39.950024 6.314247
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.244011 -39.950024 6.314247
      vertex -25.000000 -39.950001 -0.000029
      vertex -39.289417 -39.950031 8.249970
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex -39.289417 -23.950029 8.250030
      vertex -25.000000 -23.950001 0.000029
      vertex -40.244011 -23.950024 6.314306
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321439
    outer loop
      vertex -40.937775 -39.950016 4.270485
      vertex -40.244011 -23.950024 6.314306
      vertex -40.937775 -23.950016 4.270544
    endloop
  endfacet
  facet normal -0.946930 -0.000001 0.321439
    outer loop
      vertex -40.244011 -39.950024 6.314247
      vertex -40.244011 -23.950024 6.314306
      vertex -40.937775 -39.950016 4.270485
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.937775 -39.950016 4.270485
      vertex -25.000000 -39.950001 -0.000029
      vertex -40.244011 -39.950024 6.314247
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -40.244011 -23.950024 6.314306
      vertex -25.000000 -23.950001 0.000029
      vertex -40.937775 -23.950016 4.270544
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195091
    outer loop
      vertex -41.358841 -39.950008 2.153653
      vertex -40.937775 -23.950016 4.270544
      vertex -41.358841 -23.950008 2.153712
    endloop
  endfacet
  facet normal -0.980785 -0.000001 0.195091
    outer loop
      vertex -40.937775 -39.950016 4.270485
      vertex -40.937775 -23.950016 4.270544
      vertex -41.358841 -39.950008 2.153653
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -41.358841 -39.950008 2.153653
      vertex -25.000000 -39.950001 -0.000029
      vertex -40.937775 -39.950016 4.270485
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -40.937775 -23.950016 4.270544
      vertex -25.000000 -23.950001 0.000029
      vertex -41.358841 -23.950008 2.153712
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex -41.500000 -39.950001 -0.000029
      vertex -41.358841 -23.950008 2.153712
      vertex -41.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 -0.000000 0.065403
    outer loop
      vertex -41.358841 -39.950008 2.153653
      vertex -41.358841 -23.950008 2.153712
      vertex -41.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -41.500000 -39.950001 -0.000029
      vertex -25.000000 -39.950001 -0.000029
      vertex -41.358841 -39.950008 2.153653
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -41.358841 -23.950008 2.153712
      vertex -25.000000 -23.950001 0.000029
      vertex -41.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex -41.358841 -39.949993 -2.153712
      vertex -41.500000 -23.950001 0.000029
      vertex -41.358841 -23.949991 -2.153653
    endloop
  endfacet
  facet normal -0.997859 0.000000 -0.065403
    outer loop
      vertex -41.500000 -39.950001 -0.000029
      vertex -41.500000 -23.950001 0.000029
      vertex -41.358841 -39.949993 -2.153712
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -41.358841 -39.949993 -2.153712
      vertex -25.000000 -39.950001 -0.000029
      vertex -41.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -41.500000 -23.950001 0.000029
      vertex -25.000000 -23.950001 0.000029
      vertex -41.358841 -23.949991 -2.153653
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195091
    outer loop
      vertex -40.937775 -39.949986 -4.270544
      vertex -41.358841 -23.949991 -2.153653
      vertex -40.937775 -23.949984 -4.270485
    endloop
  endfacet
  facet normal -0.980785 0.000001 -0.195091
    outer loop
      vertex -41.358841 -39.949993 -2.153712
      vertex -41.358841 -23.949991 -2.153653
      vertex -40.937775 -39.949986 -4.270544
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.937775 -39.949986 -4.270544
      vertex -25.000000 -39.950001 -0.000029
      vertex -41.358841 -39.949993 -2.153712
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -41.358841 -23.949991 -2.153653
      vertex -25.000000 -23.950001 0.000029
      vertex -40.937775 -23.949984 -4.270485
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321439
    outer loop
      vertex -40.244011 -39.949978 -6.314306
      vertex -40.937775 -23.949984 -4.270485
      vertex -40.244011 -23.949976 -6.314247
    endloop
  endfacet
  facet normal -0.946930 0.000001 -0.321439
    outer loop
      vertex -40.937775 -39.949986 -4.270544
      vertex -40.937775 -23.949984 -4.270485
      vertex -40.244011 -39.949978 -6.314306
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -40.244011 -39.949978 -6.314306
      vertex -25.000000 -39.950001 -0.000029
      vertex -40.937775 -39.949986 -4.270544
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -40.937775 -23.949984 -4.270485
      vertex -25.000000 -23.950001 0.000029
      vertex -40.244011 -23.949976 -6.314247
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442289
    outer loop
      vertex -39.289417 -39.949970 -8.250030
      vertex -40.244011 -23.949976 -6.314247
      vertex -39.289417 -23.949970 -8.249970
    endloop
  endfacet
  facet normal -0.896873 0.000002 -0.442289
    outer loop
      vertex -40.244011 -39.949978 -6.314306
      vertex -40.244011 -23.949976 -6.314247
      vertex -39.289417 -39.949970 -8.250030
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -39.289417 -39.949970 -8.250030
      vertex -25.000000 -39.950001 -0.000029
      vertex -40.244011 -39.949978 -6.314306
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000003
    outer loop
      vertex -40.244011 -23.949976 -6.314247
      vertex -25.000000 -23.950001 0.000029
      vertex -39.289417 -23.949970 -8.249970
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex -38.090328 -39.949963 -10.044593
      vertex -39.289417 -23.949970 -8.249970
      vertex -38.090328 -23.949963 -10.044534
    endloop
  endfacet
  facet normal -0.831470 0.000002 -0.555570
    outer loop
      vertex -39.289417 -39.949970 -8.250030
      vertex -39.289417 -23.949970 -8.249970
      vertex -38.090328 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -38.090328 -39.949963 -10.044593
      vertex -25.000000 -39.950001 -0.000029
      vertex -39.289417 -39.949970 -8.250030
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -39.289417 -23.949970 -8.249970
      vertex -25.000000 -23.950001 0.000029
      vertex -38.090328 -23.949963 -10.044534
    endloop
  endfacet
  facet normal -0.751841 0.000002 -0.659345
    outer loop
      vertex -36.667263 -39.949959 -11.667292
      vertex -38.090328 -23.949963 -10.044534
      vertex -36.667263 -23.949957 -11.667233
    endloop
  endfacet
  facet normal -0.751841 0.000002 -0.659345
    outer loop
      vertex -38.090328 -39.949963 -10.044593
      vertex -38.090328 -23.949963 -10.044534
      vertex -36.667263 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000003
    outer loop
      vertex -36.667263 -39.949959 -11.667292
      vertex -25.000000 -39.950001 -0.000029
      vertex -38.090328 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -38.090328 -23.949963 -10.044534
      vertex -25.000000 -23.950001 0.000029
      vertex -36.667263 -23.949957 -11.667233
    endloop
  endfacet
  facet normal -0.659345 0.000003 -0.751840
    outer loop
      vertex -35.044563 -39.949951 -13.090360
      vertex -36.667263 -23.949957 -11.667233
      vertex -35.044563 -23.949951 -13.090301
    endloop
  endfacet
  facet normal -0.659345 0.000003 -0.751840
    outer loop
      vertex -36.667263 -39.949959 -11.667292
      vertex -36.667263 -23.949957 -11.667233
      vertex -35.044563 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -35.044563 -39.949951 -13.090360
      vertex -25.000000 -39.950001 -0.000029
      vertex -36.667263 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -36.667263 -23.949957 -11.667233
      vertex -25.000000 -23.950001 0.000029
      vertex -35.044563 -23.949951 -13.090301
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex -33.250000 -39.949947 -14.289449
      vertex -35.044563 -23.949951 -13.090301
      vertex -33.250000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal -0.555570 0.000003 -0.831470
    outer loop
      vertex -35.044563 -39.949951 -13.090360
      vertex -35.044563 -23.949951 -13.090301
      vertex -33.250000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -33.250000 -39.949947 -14.289449
      vertex -25.000000 -39.950001 -0.000029
      vertex -35.044563 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -35.044563 -23.949951 -13.090301
      vertex -25.000000 -23.950001 0.000029
      vertex -33.250000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal -0.442289 0.000003 -0.896873
    outer loop
      vertex -31.314276 -39.949944 -15.244041
      vertex -33.250000 -23.949947 -14.289390
      vertex -31.314276 -23.949944 -15.243983
    endloop
  endfacet
  facet normal -0.442288 0.000003 -0.896873
    outer loop
      vertex -33.250000 -39.949947 -14.289449
      vertex -33.250000 -23.949947 -14.289390
      vertex -31.314276 -39.949944 -15.244041
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -31.314276 -39.949944 -15.244041
      vertex -25.000000 -39.950001 -0.000029
      vertex -33.250000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -33.250000 -23.949947 -14.289390
      vertex -25.000000 -23.950001 0.000029
      vertex -31.314276 -23.949944 -15.243983
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex -29.270514 -39.949940 -15.937805
      vertex -31.314276 -23.949944 -15.243983
      vertex -29.270514 -23.949942 -15.937747
    endloop
  endfacet
  facet normal -0.321439 0.000003 -0.946930
    outer loop
      vertex -31.314276 -39.949944 -15.244041
      vertex -31.314276 -23.949944 -15.243983
      vertex -29.270514 -39.949940 -15.937805
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -29.270514 -39.949940 -15.937805
      vertex -25.000000 -39.950001 -0.000029
      vertex -31.314276 -39.949944 -15.244041
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -31.314276 -23.949944 -15.243983
      vertex -25.000000 -23.950001 0.000029
      vertex -29.270514 -23.949942 -15.937747
    endloop
  endfacet
  facet normal -0.195090 0.000004 -0.980785
    outer loop
      vertex -27.153683 -39.949940 -16.358870
      vertex -29.270514 -23.949942 -15.937747
      vertex -27.153683 -23.949940 -16.358810
    endloop
  endfacet
  facet normal -0.195091 0.000004 -0.980785
    outer loop
      vertex -29.270514 -39.949940 -15.937805
      vertex -29.270514 -23.949942 -15.937747
      vertex -27.153683 -39.949940 -16.358870
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -27.153683 -39.949940 -16.358870
      vertex -25.000000 -39.950001 -0.000029
      vertex -29.270514 -39.949940 -15.937805
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -29.270514 -23.949942 -15.937747
      vertex -25.000000 -23.950001 0.000029
      vertex -27.153683 -23.949940 -16.358810
    endloop
  endfacet
  facet normal -0.065404 0.000004 -0.997859
    outer loop
      vertex -25.000000 -39.949940 -16.500029
      vertex -27.153683 -23.949940 -16.358810
      vertex -25.000000 -23.949940 -16.499971
    endloop
  endfacet
  facet normal -0.065403 0.000004 -0.997859
    outer loop
      vertex -27.153683 -39.949940 -16.358870
      vertex -27.153683 -23.949940 -16.358810
      vertex -25.000000 -39.949940 -16.500029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -25.000000 -39.949940 -16.500029
      vertex -25.000000 -39.950001 -0.000029
      vertex -27.153683 -39.949940 -16.358870
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -27.153683 -23.949940 -16.358810
      vertex -25.000000 -23.950001 0.000029
      vertex -25.000000 -23.949940 -16.499971
    endloop
  endfacet
  facet normal 0.065404 0.000004 -0.997859
    outer loop
      vertex -22.846317 -39.949940 -16.358870
      vertex -25.000000 -23.949940 -16.499971
      vertex -22.846317 -23.949940 -16.358810
    endloop
  endfacet
  facet normal 0.065403 0.000004 -0.997859
    outer loop
      vertex -25.000000 -39.949940 -16.500029
      vertex -25.000000 -23.949940 -16.499971
      vertex -22.846317 -39.949940 -16.358870
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -22.846317 -39.949940 -16.358870
      vertex -25.000000 -39.950001 -0.000029
      vertex -25.000000 -39.949940 -16.500029
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -25.000000 -23.949940 -16.499971
      vertex -25.000000 -23.950001 0.000029
      vertex -22.846317 -23.949940 -16.358810
    endloop
  endfacet
  facet normal 0.195090 0.000004 -0.980785
    outer loop
      vertex -20.729486 -39.949940 -15.937805
      vertex -22.846317 -23.949940 -16.358810
      vertex -20.729486 -23.949942 -15.937747
    endloop
  endfacet
  facet normal 0.195091 0.000004 -0.980785
    outer loop
      vertex -22.846317 -39.949940 -16.358870
      vertex -22.846317 -23.949940 -16.358810
      vertex -20.729486 -39.949940 -15.937805
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000004
    outer loop
      vertex -20.729486 -39.949940 -15.937805
      vertex -25.000000 -39.950001 -0.000029
      vertex -22.846317 -39.949940 -16.358870
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -22.846317 -23.949940 -16.358810
      vertex -25.000000 -23.950001 0.000029
      vertex -20.729486 -23.949942 -15.937747
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex -18.685724 -39.949944 -15.244041
      vertex -20.729486 -23.949942 -15.937747
      vertex -18.685724 -23.949944 -15.243983
    endloop
  endfacet
  facet normal 0.321439 0.000003 -0.946930
    outer loop
      vertex -20.729486 -39.949940 -15.937805
      vertex -20.729486 -23.949942 -15.937747
      vertex -18.685724 -39.949944 -15.244041
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -18.685724 -39.949944 -15.244041
      vertex -25.000000 -39.950001 -0.000029
      vertex -20.729486 -39.949940 -15.937805
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -20.729486 -23.949942 -15.937747
      vertex -25.000000 -23.950001 0.000029
      vertex -18.685724 -23.949944 -15.243983
    endloop
  endfacet
  facet normal 0.442289 0.000003 -0.896873
    outer loop
      vertex -16.750000 -39.949947 -14.289449
      vertex -18.685724 -23.949944 -15.243983
      vertex -16.750000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal 0.442288 0.000003 -0.896873
    outer loop
      vertex -18.685724 -39.949944 -15.244041
      vertex -18.685724 -23.949944 -15.243983
      vertex -16.750000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -16.750000 -39.949947 -14.289449
      vertex -25.000000 -39.950001 -0.000029
      vertex -18.685724 -39.949944 -15.244041
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -18.685724 -23.949944 -15.243983
      vertex -25.000000 -23.950001 0.000029
      vertex -16.750000 -23.949947 -14.289390
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex -14.955437 -39.949951 -13.090360
      vertex -16.750000 -23.949947 -14.289390
      vertex -14.955437 -23.949951 -13.090301
    endloop
  endfacet
  facet normal 0.555570 0.000003 -0.831470
    outer loop
      vertex -16.750000 -39.949947 -14.289449
      vertex -16.750000 -23.949947 -14.289390
      vertex -14.955437 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000004
    outer loop
      vertex -14.955437 -39.949951 -13.090360
      vertex -25.000000 -39.950001 -0.000029
      vertex -16.750000 -39.949947 -14.289449
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -16.750000 -23.949947 -14.289390
      vertex -25.000000 -23.950001 0.000029
      vertex -14.955437 -23.949951 -13.090301
    endloop
  endfacet
  facet normal 0.659346 0.000003 -0.751840
    outer loop
      vertex -13.332738 -39.949959 -11.667292
      vertex -14.955437 -23.949951 -13.090301
      vertex -13.332738 -23.949957 -11.667233
    endloop
  endfacet
  facet normal 0.659346 0.000003 -0.751840
    outer loop
      vertex -14.955437 -39.949951 -13.090360
      vertex -14.955437 -23.949951 -13.090301
      vertex -13.332738 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000001 -1.000000 -0.000004
    outer loop
      vertex -13.332738 -39.949959 -11.667292
      vertex -25.000000 -39.950001 -0.000029
      vertex -14.955437 -39.949951 -13.090360
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -14.955437 -23.949951 -13.090301
      vertex -25.000000 -23.950001 0.000029
      vertex -13.332738 -23.949957 -11.667233
    endloop
  endfacet
  facet normal 0.751840 0.000002 -0.659346
    outer loop
      vertex -11.909670 -39.949963 -10.044593
      vertex -13.332738 -23.949957 -11.667233
      vertex -11.909670 -23.949963 -10.044534
    endloop
  endfacet
  facet normal 0.751840 0.000002 -0.659346
    outer loop
      vertex -13.332738 -39.949959 -11.667292
      vertex -13.332738 -23.949957 -11.667233
      vertex -11.909670 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000001 -1.000000 -0.000003
    outer loop
      vertex -11.909670 -39.949963 -10.044593
      vertex -25.000000 -39.950001 -0.000029
      vertex -13.332738 -39.949959 -11.667292
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -13.332738 -23.949957 -11.667233
      vertex -25.000000 -23.950001 0.000029
      vertex -11.909670 -23.949963 -10.044534
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex -10.710581 -39.949970 -8.250030
      vertex -11.909670 -23.949963 -10.044534
      vertex -10.710581 -23.949970 -8.249970
    endloop
  endfacet
  facet normal 0.831470 0.000002 -0.555570
    outer loop
      vertex -11.909670 -39.949963 -10.044593
      vertex -11.909670 -23.949963 -10.044534
      vertex -10.710581 -39.949970 -8.250030
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -10.710581 -39.949970 -8.250030
      vertex -25.000000 -39.950001 -0.000029
      vertex -11.909670 -39.949963 -10.044593
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -11.909670 -23.949963 -10.044534
      vertex -25.000000 -23.950001 0.000029
      vertex -10.710581 -23.949970 -8.249970
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442289
    outer loop
      vertex -9.755988 -39.949978 -6.314306
      vertex -10.710581 -23.949970 -8.249970
      vertex -9.755988 -23.949976 -6.314247
    endloop
  endfacet
  facet normal 0.896873 0.000002 -0.442288
    outer loop
      vertex -10.710581 -39.949970 -8.250030
      vertex -10.710581 -23.949970 -8.249970
      vertex -9.755988 -39.949978 -6.314306
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.755988 -39.949978 -6.314306
      vertex -25.000000 -39.950001 -0.000029
      vertex -10.710581 -39.949970 -8.250030
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000003
    outer loop
      vertex -10.710581 -23.949970 -8.249970
      vertex -25.000000 -23.950001 0.000029
      vertex -9.755988 -23.949976 -6.314247
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321440
    outer loop
      vertex -9.062223 -39.949986 -4.270544
      vertex -9.755988 -23.949976 -6.314247
      vertex -9.062223 -23.949984 -4.270485
    endloop
  endfacet
  facet normal 0.946930 0.000001 -0.321440
    outer loop
      vertex -9.755988 -39.949978 -6.314306
      vertex -9.755988 -23.949976 -6.314247
      vertex -9.062223 -39.949986 -4.270544
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -9.062223 -39.949986 -4.270544
      vertex -25.000000 -39.950001 -0.000029
      vertex -9.755988 -39.949978 -6.314306
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -9.755988 -23.949976 -6.314247
      vertex -25.000000 -23.950001 0.000029
      vertex -9.062223 -23.949984 -4.270485
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195090
    outer loop
      vertex -8.641160 -39.949993 -2.153712
      vertex -9.062223 -23.949984 -4.270485
      vertex -8.641160 -23.949991 -2.153653
    endloop
  endfacet
  facet normal 0.980785 0.000001 -0.195090
    outer loop
      vertex -9.062223 -39.949986 -4.270544
      vertex -9.062223 -23.949984 -4.270485
      vertex -8.641160 -39.949993 -2.153712
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -8.641160 -39.949993 -2.153712
      vertex -25.000000 -39.950001 -0.000029
      vertex -9.062223 -39.949986 -4.270544
    endloop
  endfacet
  facet normal -0.000000 1.000000 0.000004
    outer loop
      vertex -9.062223 -23.949984 -4.270485
      vertex -25.000000 -23.950001 0.000029
      vertex -8.641160 -23.949991 -2.153653
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex -8.500000 -39.950001 -0.000029
      vertex -8.641160 -23.949991 -2.153653
      vertex -8.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 0.000000 -0.065403
    outer loop
      vertex -8.641160 -39.949993 -2.153712
      vertex -8.641160 -23.949991 -2.153653
      vertex -8.500000 -39.950001 -0.000029
    endloop
  endfacet
  facet normal -0.000000 -1.000000 -0.000004
    outer loop
      vertex -8.500000 -39.950001 -0.000029
      vertex -25.000000 -39.950001 -0.000029
      vertex -8.641160 -39.949993 -2.153712
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000004
    outer loop
      vertex -8.641160 -23.949991 -2.153653
      vertex -25.000000 -23.950001 0.000029
      vertex -8.500000 -23.950001 0.000029
    endloop
  endfacet
  facet normal 0.997859 0.065402 0.000000
    outer loop
      vertex 39.134888 2.519156 155.000000
      vertex 39.299999 0.000000 121.500000
      vertex 39.134888 2.519156 121.500000
    endloop
  endfacet
  facet normal 0.997859 0.065402 0.000000
    outer loop
      vertex 39.299999 0.000000 155.000000
      vertex 39.299999 0.000000 121.500000
      vertex 39.134888 2.519156 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 39.134888 2.519156 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 39.299999 0.000000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 39.299999 0.000000 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 39.134888 2.519156 121.500000
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex 38.642368 4.995208 155.000000
      vertex 39.134888 2.519156 121.500000
      vertex 38.642368 4.995208 121.500000
    endloop
  endfacet
  facet normal 0.980785 0.195091 0.000000
    outer loop
      vertex 39.134888 2.519156 155.000000
      vertex 39.134888 2.519156 121.500000
      vertex 38.642368 4.995208 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 38.642368 4.995208 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 39.134888 2.519156 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 39.134888 2.519156 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 38.642368 4.995208 121.500000
    endloop
  endfacet
  facet normal 0.946930 0.321439 0.000000
    outer loop
      vertex 37.830875 7.385790 155.000000
      vertex 38.642368 4.995208 121.500000
      vertex 37.830875 7.385790 121.500000
    endloop
  endfacet
  facet normal 0.946930 0.321439 0.000000
    outer loop
      vertex 38.642368 4.995208 155.000000
      vertex 38.642368 4.995208 121.500000
      vertex 37.830875 7.385790 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.830875 7.385790 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 38.642368 4.995208 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 38.642368 4.995208 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 37.830875 7.385790 121.500000
    endloop
  endfacet
  facet normal 0.896873 0.442289 0.000000
    outer loop
      vertex 36.714291 9.650000 155.000000
      vertex 37.830875 7.385790 121.500000
      vertex 36.714291 9.650000 121.500000
    endloop
  endfacet
  facet normal 0.896873 0.442289 0.000000
    outer loop
      vertex 37.830875 7.385790 155.000000
      vertex 37.830875 7.385790 121.500000
      vertex 36.714291 9.650000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.714291 9.650000 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 37.830875 7.385790 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 37.830875 7.385790 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 36.714291 9.650000 121.500000
    endloop
  endfacet
  facet normal 0.831469 0.555571 0.000000
    outer loop
      vertex 35.311718 11.749096 155.000000
      vertex 36.714291 9.650000 121.500000
      vertex 35.311718 11.749096 121.500000
    endloop
  endfacet
  facet normal 0.831469 0.555571 0.000000
    outer loop
      vertex 36.714291 9.650000 155.000000
      vertex 36.714291 9.650000 121.500000
      vertex 35.311718 11.749096 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.311718 11.749096 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 36.714291 9.650000 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 36.714291 9.650000 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 35.311718 11.749096 121.500000
    endloop
  endfacet
  facet normal 0.751840 0.659346 0.000000
    outer loop
      vertex 33.647160 13.647161 155.000000
      vertex 35.311718 11.749096 121.500000
      vertex 33.647160 13.647161 121.500000
    endloop
  endfacet
  facet normal 0.751840 0.659346 0.000000
    outer loop
      vertex 35.311718 11.749096 155.000000
      vertex 35.311718 11.749096 121.500000
      vertex 33.647160 13.647161 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 33.647160 13.647161 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 35.311718 11.749096 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 35.311718 11.749096 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 33.647160 13.647161 121.500000
    endloop
  endfacet
  facet normal 0.659346 0.751839 0.000000
    outer loop
      vertex 31.749096 15.311720 155.000000
      vertex 33.647160 13.647161 121.500000
      vertex 31.749096 15.311720 121.500000
    endloop
  endfacet
  facet normal 0.659346 0.751839 0.000000
    outer loop
      vertex 33.647160 13.647161 155.000000
      vertex 33.647160 13.647161 121.500000
      vertex 31.749096 15.311720 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 31.749096 15.311720 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 33.647160 13.647161 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 33.647160 13.647161 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 31.749096 15.311720 121.500000
    endloop
  endfacet
  facet normal 0.555570 0.831470 0.000000
    outer loop
      vertex 29.650000 16.714291 155.000000
      vertex 31.749096 15.311720 121.500000
      vertex 29.650000 16.714291 121.500000
    endloop
  endfacet
  facet normal 0.555570 0.831470 0.000000
    outer loop
      vertex 31.749096 15.311720 155.000000
      vertex 31.749096 15.311720 121.500000
      vertex 29.650000 16.714291 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 29.650000 16.714291 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 31.749096 15.311720 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 31.749096 15.311720 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 29.650000 16.714291 121.500000
    endloop
  endfacet
  facet normal 0.442289 0.896873 0.000000
    outer loop
      vertex 27.385790 17.830875 155.000000
      vertex 29.650000 16.714291 121.500000
      vertex 27.385790 17.830875 121.500000
    endloop
  endfacet
  facet normal 0.442289 0.896873 0.000000
    outer loop
      vertex 29.650000 16.714291 155.000000
      vertex 29.650000 16.714291 121.500000
      vertex 27.385790 17.830875 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 27.385790 17.830875 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 29.650000 16.714291 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 29.650000 16.714291 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 27.385790 17.830875 121.500000
    endloop
  endfacet
  facet normal 0.321439 0.946930 0.000000
    outer loop
      vertex 24.995207 18.642368 155.000000
      vertex 27.385790 17.830875 121.500000
      vertex 24.995207 18.642368 121.500000
    endloop
  endfacet
  facet normal 0.321439 0.946930 0.000000
    outer loop
      vertex 27.385790 17.830875 155.000000
      vertex 27.385790 17.830875 121.500000
      vertex 24.995207 18.642368 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 24.995207 18.642368 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 27.385790 17.830875 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 27.385790 17.830875 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 24.995207 18.642368 121.500000
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex 22.519156 19.134886 155.000000
      vertex 24.995207 18.642368 121.500000
      vertex 22.519156 19.134886 121.500000
    endloop
  endfacet
  facet normal 0.195090 0.980785 0.000000
    outer loop
      vertex 24.995207 18.642368 155.000000
      vertex 24.995207 18.642368 121.500000
      vertex 22.519156 19.134886 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 22.519156 19.134886 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 24.995207 18.642368 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 24.995207 18.642368 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 22.519156 19.134886 121.500000
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex 20.000000 19.299999 155.000000
      vertex 22.519156 19.134886 121.500000
      vertex 20.000000 19.299999 121.500000
    endloop
  endfacet
  facet normal 0.065403 0.997859 0.000000
    outer loop
      vertex 22.519156 19.134886 155.000000
      vertex 22.519156 19.134886 121.500000
      vertex 20.000000 19.299999 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 20.000000 19.299999 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 22.519156 19.134886 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 22.519156 19.134886 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 20.000000 19.299999 121.500000
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex 17.480844 19.134886 155.000000
      vertex 20.000000 19.299999 121.500000
      vertex 17.480844 19.134886 121.500000
    endloop
  endfacet
  facet normal -0.065403 0.997859 0.000000
    outer loop
      vertex 20.000000 19.299999 155.000000
      vertex 20.000000 19.299999 121.500000
      vertex 17.480844 19.134886 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 17.480844 19.134886 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 20.000000 19.299999 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 20.000000 19.299999 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 17.480844 19.134886 121.500000
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex 15.004792 18.642368 155.000000
      vertex 17.480844 19.134886 121.500000
      vertex 15.004792 18.642368 121.500000
    endloop
  endfacet
  facet normal -0.195090 0.980785 0.000000
    outer loop
      vertex 17.480844 19.134886 155.000000
      vertex 17.480844 19.134886 121.500000
      vertex 15.004792 18.642368 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 15.004792 18.642368 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 17.480844 19.134886 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 17.480844 19.134886 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 15.004792 18.642368 121.500000
    endloop
  endfacet
  facet normal -0.321439 0.946930 0.000000
    outer loop
      vertex 12.614210 17.830875 155.000000
      vertex 15.004792 18.642368 121.500000
      vertex 12.614210 17.830875 121.500000
    endloop
  endfacet
  facet normal -0.321439 0.946930 0.000000
    outer loop
      vertex 15.004792 18.642368 155.000000
      vertex 15.004792 18.642368 121.500000
      vertex 12.614210 17.830875 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 12.614210 17.830875 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 15.004792 18.642368 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 15.004792 18.642368 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 12.614210 17.830875 121.500000
    endloop
  endfacet
  facet normal -0.442289 0.896873 0.000000
    outer loop
      vertex 10.350000 16.714291 155.000000
      vertex 12.614210 17.830875 121.500000
      vertex 10.350000 16.714291 121.500000
    endloop
  endfacet
  facet normal -0.442289 0.896873 0.000000
    outer loop
      vertex 12.614210 17.830875 155.000000
      vertex 12.614210 17.830875 121.500000
      vertex 10.350000 16.714291 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 10.350000 16.714291 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 12.614210 17.830875 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 12.614210 17.830875 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 10.350000 16.714291 121.500000
    endloop
  endfacet
  facet normal -0.555570 0.831470 0.000000
    outer loop
      vertex 8.250904 15.311720 155.000000
      vertex 10.350000 16.714291 121.500000
      vertex 8.250904 15.311720 121.500000
    endloop
  endfacet
  facet normal -0.555570 0.831470 0.000000
    outer loop
      vertex 10.350000 16.714291 155.000000
      vertex 10.350000 16.714291 121.500000
      vertex 8.250904 15.311720 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 8.250904 15.311720 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 10.350000 16.714291 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 10.350000 16.714291 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 8.250904 15.311720 121.500000
    endloop
  endfacet
  facet normal -0.659346 0.751840 0.000000
    outer loop
      vertex 6.352839 13.647161 155.000000
      vertex 8.250904 15.311720 121.500000
      vertex 6.352839 13.647161 121.500000
    endloop
  endfacet
  facet normal -0.659346 0.751840 0.000000
    outer loop
      vertex 8.250904 15.311720 155.000000
      vertex 8.250904 15.311720 121.500000
      vertex 6.352839 13.647161 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 6.352839 13.647161 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 8.250904 15.311720 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 8.250904 15.311720 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 6.352839 13.647161 121.500000
    endloop
  endfacet
  facet normal -0.751840 0.659346 0.000000
    outer loop
      vertex 4.688281 11.749096 155.000000
      vertex 6.352839 13.647161 121.500000
      vertex 4.688281 11.749096 121.500000
    endloop
  endfacet
  facet normal -0.751840 0.659346 0.000000
    outer loop
      vertex 6.352839 13.647161 155.000000
      vertex 6.352839 13.647161 121.500000
      vertex 4.688281 11.749096 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 4.688281 11.749096 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 6.352839 13.647161 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 6.352839 13.647161 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 4.688281 11.749096 121.500000
    endloop
  endfacet
  facet normal -0.831470 0.555570 0.000000
    outer loop
      vertex 3.285710 9.650000 155.000000
      vertex 4.688281 11.749096 121.500000
      vertex 3.285710 9.650000 121.500000
    endloop
  endfacet
  facet normal -0.831470 0.555570 0.000000
    outer loop
      vertex 4.688281 11.749096 155.000000
      vertex 4.688281 11.749096 121.500000
      vertex 3.285710 9.650000 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 3.285710 9.650000 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 4.688281 11.749096 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 4.688281 11.749096 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 3.285710 9.650000 121.500000
    endloop
  endfacet
  facet normal -0.896873 0.442289 0.000000
    outer loop
      vertex 2.169125 7.385790 155.000000
      vertex 3.285710 9.650000 121.500000
      vertex 2.169125 7.385790 121.500000
    endloop
  endfacet
  facet normal -0.896873 0.442289 0.000000
    outer loop
      vertex 3.285710 9.650000 155.000000
      vertex 3.285710 9.650000 121.500000
      vertex 2.169125 7.385790 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 2.169125 7.385790 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 3.285710 9.650000 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 3.285710 9.650000 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 2.169125 7.385790 121.500000
    endloop
  endfacet
  facet normal -0.946930 0.321439 0.000000
    outer loop
      vertex 1.357632 4.995208 155.000000
      vertex 2.169125 7.385790 121.500000
      vertex 1.357632 4.995208 121.500000
    endloop
  endfacet
  facet normal -0.946930 0.321439 0.000000
    outer loop
      vertex 2.169125 7.385790 155.000000
      vertex 2.169125 7.385790 121.500000
      vertex 1.357632 4.995208 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 1.357632 4.995208 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 2.169125 7.385790 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 2.169125 7.385790 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 1.357632 4.995208 121.500000
    endloop
  endfacet
  facet normal -0.980785 0.195090 0.000000
    outer loop
      vertex 0.865114 2.519156 155.000000
      vertex 1.357632 4.995208 121.500000
      vertex 0.865114 2.519156 121.500000
    endloop
  endfacet
  facet normal -0.980785 0.195090 0.000000
    outer loop
      vertex 1.357632 4.995208 155.000000
      vertex 1.357632 4.995208 121.500000
      vertex 0.865114 2.519156 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 0.865114 2.519156 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 1.357632 4.995208 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 1.357632 4.995208 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 0.865114 2.519156 121.500000
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex 0.700000 0.000000 155.000000
      vertex 0.865114 2.519156 121.500000
      vertex 0.700000 0.000000 121.500000
    endloop
  endfacet
  facet normal -0.997859 0.065403 0.000000
    outer loop
      vertex 0.865114 2.519156 155.000000
      vertex 0.865114 2.519156 121.500000
      vertex 0.700000 0.000000 155.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 0.700000 0.000000 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 0.865114 2.519156 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 -1.000000
    outer loop
      vertex 0.865114 2.519156 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 0.700000 0.000000 121.500000
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex 0.865114 -2.519156 155.000000
      vertex 0.700000 0.000000 121.500000
      vertex 0.865114 -2.519156 121.500000
    endloop
  endfacet
  facet normal -0.997859 -0.065403 -0.000000
    outer loop
      vertex 0.700000 0.000000 155.000000
      vertex 0.700000 0.000000 121.500000
      vertex 0.865114 -2.519156 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 0.865114 -2.519156 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 0.700000 0.000000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 0.700000 0.000000 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 0.865114 -2.519156 121.500000
    endloop
  endfacet
  facet normal -0.980785 -0.195090 -0.000000
    outer loop
      vertex 1.357632 -4.995208 155.000000
      vertex 0.865114 -2.519156 121.500000
      vertex 1.357632 -4.995208 121.500000
    endloop
  endfacet
  facet normal -0.980785 -0.195090 -0.000000
    outer loop
      vertex 0.865114 -2.519156 155.000000
      vertex 0.865114 -2.519156 121.500000
      vertex 1.357632 -4.995208 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 1.357632 -4.995208 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 0.865114 -2.519156 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 0.865114 -2.519156 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 1.357632 -4.995208 121.500000
    endloop
  endfacet
  facet normal -0.946930 -0.321439 -0.000000
    outer loop
      vertex 2.169125 -7.385790 155.000000
      vertex 1.357632 -4.995208 121.500000
      vertex 2.169125 -7.385790 121.500000
    endloop
  endfacet
  facet normal -0.946930 -0.321439 -0.000000
    outer loop
      vertex 1.357632 -4.995208 155.000000
      vertex 1.357632 -4.995208 121.500000
      vertex 2.169125 -7.385790 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 2.169125 -7.385790 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 1.357632 -4.995208 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 1.357632 -4.995208 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 2.169125 -7.385790 121.500000
    endloop
  endfacet
  facet normal -0.896873 -0.442289 -0.000000
    outer loop
      vertex 3.285710 -9.650000 155.000000
      vertex 2.169125 -7.385790 121.500000
      vertex 3.285710 -9.650000 121.500000
    endloop
  endfacet
  facet normal -0.896873 -0.442289 -0.000000
    outer loop
      vertex 2.169125 -7.385790 155.000000
      vertex 2.169125 -7.385790 121.500000
      vertex 3.285710 -9.650000 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 3.285710 -9.650000 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 2.169125 -7.385790 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 2.169125 -7.385790 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 3.285710 -9.650000 121.500000
    endloop
  endfacet
  facet normal -0.831470 -0.555570 -0.000000
    outer loop
      vertex 4.688281 -11.749096 155.000000
      vertex 3.285710 -9.650000 121.500000
      vertex 4.688281 -11.749096 121.500000
    endloop
  endfacet
  facet normal -0.831470 -0.555570 -0.000000
    outer loop
      vertex 3.285710 -9.650000 155.000000
      vertex 3.285710 -9.650000 121.500000
      vertex 4.688281 -11.749096 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 4.688281 -11.749096 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 3.285710 -9.650000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 3.285710 -9.650000 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 4.688281 -11.749096 121.500000
    endloop
  endfacet
  facet normal -0.751840 -0.659346 -0.000000
    outer loop
      vertex 6.352839 -13.647161 155.000000
      vertex 4.688281 -11.749096 121.500000
      vertex 6.352839 -13.647161 121.500000
    endloop
  endfacet
  facet normal -0.751840 -0.659346 -0.000000
    outer loop
      vertex 4.688281 -11.749096 155.000000
      vertex 4.688281 -11.749096 121.500000
      vertex 6.352839 -13.647161 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 6.352839 -13.647161 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 4.688281 -11.749096 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 4.688281 -11.749096 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 6.352839 -13.647161 121.500000
    endloop
  endfacet
  facet normal -0.659346 -0.751840 -0.000000
    outer loop
      vertex 8.250904 -15.311720 155.000000
      vertex 6.352839 -13.647161 121.500000
      vertex 8.250904 -15.311720 121.500000
    endloop
  endfacet
  facet normal -0.659346 -0.751840 -0.000000
    outer loop
      vertex 6.352839 -13.647161 155.000000
      vertex 6.352839 -13.647161 121.500000
      vertex 8.250904 -15.311720 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 8.250904 -15.311720 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 6.352839 -13.647161 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 6.352839 -13.647161 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 8.250904 -15.311720 121.500000
    endloop
  endfacet
  facet normal -0.555570 -0.831470 -0.000000
    outer loop
      vertex 10.350000 -16.714291 155.000000
      vertex 8.250904 -15.311720 121.500000
      vertex 10.350000 -16.714291 121.500000
    endloop
  endfacet
  facet normal -0.555570 -0.831470 -0.000000
    outer loop
      vertex 8.250904 -15.311720 155.000000
      vertex 8.250904 -15.311720 121.500000
      vertex 10.350000 -16.714291 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 10.350000 -16.714291 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 8.250904 -15.311720 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 8.250904 -15.311720 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 10.350000 -16.714291 121.500000
    endloop
  endfacet
  facet normal -0.442289 -0.896873 -0.000000
    outer loop
      vertex 12.614210 -17.830875 155.000000
      vertex 10.350000 -16.714291 121.500000
      vertex 12.614210 -17.830875 121.500000
    endloop
  endfacet
  facet normal -0.442289 -0.896873 -0.000000
    outer loop
      vertex 10.350000 -16.714291 155.000000
      vertex 10.350000 -16.714291 121.500000
      vertex 12.614210 -17.830875 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 12.614210 -17.830875 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 10.350000 -16.714291 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 10.350000 -16.714291 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 12.614210 -17.830875 121.500000
    endloop
  endfacet
  facet normal -0.321439 -0.946930 -0.000000
    outer loop
      vertex 15.004792 -18.642368 155.000000
      vertex 12.614210 -17.830875 121.500000
      vertex 15.004792 -18.642368 121.500000
    endloop
  endfacet
  facet normal -0.321439 -0.946930 -0.000000
    outer loop
      vertex 12.614210 -17.830875 155.000000
      vertex 12.614210 -17.830875 121.500000
      vertex 15.004792 -18.642368 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 15.004792 -18.642368 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 12.614210 -17.830875 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 12.614210 -17.830875 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 15.004792 -18.642368 121.500000
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex 17.480844 -19.134886 155.000000
      vertex 15.004792 -18.642368 121.500000
      vertex 17.480844 -19.134886 121.500000
    endloop
  endfacet
  facet normal -0.195090 -0.980785 -0.000000
    outer loop
      vertex 15.004792 -18.642368 155.000000
      vertex 15.004792 -18.642368 121.500000
      vertex 17.480844 -19.134886 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 17.480844 -19.134886 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 15.004792 -18.642368 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 15.004792 -18.642368 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 17.480844 -19.134886 121.500000
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex 20.000000 -19.299999 155.000000
      vertex 17.480844 -19.134886 121.500000
      vertex 20.000000 -19.299999 121.500000
    endloop
  endfacet
  facet normal -0.065403 -0.997859 -0.000000
    outer loop
      vertex 17.480844 -19.134886 155.000000
      vertex 17.480844 -19.134886 121.500000
      vertex 20.000000 -19.299999 155.000000
    endloop
  endfacet
  facet normal 0.000000 -0.000000 1.000000
    outer loop
      vertex 20.000000 -19.299999 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 17.480844 -19.134886 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 17.480844 -19.134886 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 20.000000 -19.299999 121.500000
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex 22.519156 -19.134886 155.000000
      vertex 20.000000 -19.299999 121.500000
      vertex 22.519156 -19.134886 121.500000
    endloop
  endfacet
  facet normal 0.065403 -0.997859 0.000000
    outer loop
      vertex 20.000000 -19.299999 155.000000
      vertex 20.000000 -19.299999 121.500000
      vertex 22.519156 -19.134886 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 22.519156 -19.134886 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 20.000000 -19.299999 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 20.000000 -19.299999 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 22.519156 -19.134886 121.500000
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex 24.995207 -18.642368 155.000000
      vertex 22.519156 -19.134886 121.500000
      vertex 24.995207 -18.642368 121.500000
    endloop
  endfacet
  facet normal 0.195090 -0.980785 0.000000
    outer loop
      vertex 22.519156 -19.134886 155.000000
      vertex 22.519156 -19.134886 121.500000
      vertex 24.995207 -18.642368 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 24.995207 -18.642368 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 22.519156 -19.134886 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 22.519156 -19.134886 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 24.995207 -18.642368 121.500000
    endloop
  endfacet
  facet normal 0.321439 -0.946930 0.000000
    outer loop
      vertex 27.385790 -17.830875 155.000000
      vertex 24.995207 -18.642368 121.500000
      vertex 27.385790 -17.830875 121.500000
    endloop
  endfacet
  facet normal 0.321439 -0.946930 0.000000
    outer loop
      vertex 24.995207 -18.642368 155.000000
      vertex 24.995207 -18.642368 121.500000
      vertex 27.385790 -17.830875 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 27.385790 -17.830875 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 24.995207 -18.642368 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 24.995207 -18.642368 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 27.385790 -17.830875 121.500000
    endloop
  endfacet
  facet normal 0.442289 -0.896873 0.000000
    outer loop
      vertex 29.650000 -16.714291 155.000000
      vertex 27.385790 -17.830875 121.500000
      vertex 29.650000 -16.714291 121.500000
    endloop
  endfacet
  facet normal 0.442289 -0.896873 0.000000
    outer loop
      vertex 27.385790 -17.830875 155.000000
      vertex 27.385790 -17.830875 121.500000
      vertex 29.650000 -16.714291 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 29.650000 -16.714291 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 27.385790 -17.830875 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 27.385790 -17.830875 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 29.650000 -16.714291 121.500000
    endloop
  endfacet
  facet normal 0.555570 -0.831470 0.000000
    outer loop
      vertex 31.749096 -15.311720 155.000000
      vertex 29.650000 -16.714291 121.500000
      vertex 31.749096 -15.311720 121.500000
    endloop
  endfacet
  facet normal 0.555570 -0.831470 0.000000
    outer loop
      vertex 29.650000 -16.714291 155.000000
      vertex 29.650000 -16.714291 121.500000
      vertex 31.749096 -15.311720 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 31.749096 -15.311720 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 29.650000 -16.714291 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 29.650000 -16.714291 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 31.749096 -15.311720 121.500000
    endloop
  endfacet
  facet normal 0.659346 -0.751839 0.000000
    outer loop
      vertex 33.647160 -13.647161 155.000000
      vertex 31.749096 -15.311720 121.500000
      vertex 33.647160 -13.647161 121.500000
    endloop
  endfacet
  facet normal 0.659346 -0.751839 0.000000
    outer loop
      vertex 31.749096 -15.311720 155.000000
      vertex 31.749096 -15.311720 121.500000
      vertex 33.647160 -13.647161 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 33.647160 -13.647161 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 31.749096 -15.311720 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 31.749096 -15.311720 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 33.647160 -13.647161 121.500000
    endloop
  endfacet
  facet normal 0.751840 -0.659346 0.000000
    outer loop
      vertex 35.311718 -11.749096 155.000000
      vertex 33.647160 -13.647161 121.500000
      vertex 35.311718 -11.749096 121.500000
    endloop
  endfacet
  facet normal 0.751840 -0.659346 0.000000
    outer loop
      vertex 33.647160 -13.647161 155.000000
      vertex 33.647160 -13.647161 121.500000
      vertex 35.311718 -11.749096 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 35.311718 -11.749096 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 33.647160 -13.647161 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 33.647160 -13.647161 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 35.311718 -11.749096 121.500000
    endloop
  endfacet
  facet normal 0.831469 -0.555571 0.000000
    outer loop
      vertex 36.714291 -9.650000 155.000000
      vertex 35.311718 -11.749096 121.500000
      vertex 36.714291 -9.650000 121.500000
    endloop
  endfacet
  facet normal 0.831469 -0.555571 0.000000
    outer loop
      vertex 35.311718 -11.749096 155.000000
      vertex 35.311718 -11.749096 121.500000
      vertex 36.714291 -9.650000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 36.714291 -9.650000 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 35.311718 -11.749096 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 35.311718 -11.749096 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 36.714291 -9.650000 121.500000
    endloop
  endfacet
  facet normal 0.896873 -0.442289 0.000000
    outer loop
      vertex 37.830875 -7.385790 155.000000
      vertex 36.714291 -9.650000 121.500000
      vertex 37.830875 -7.385790 121.500000
    endloop
  endfacet
  facet normal 0.896873 -0.442289 0.000000
    outer loop
      vertex 36.714291 -9.650000 155.000000
      vertex 36.714291 -9.650000 121.500000
      vertex 37.830875 -7.385790 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 37.830875 -7.385790 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 36.714291 -9.650000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 36.714291 -9.650000 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 37.830875 -7.385790 121.500000
    endloop
  endfacet
  facet normal 0.946930 -0.321439 0.000000
    outer loop
      vertex 38.642368 -4.995208 155.000000
      vertex 37.830875 -7.385790 121.500000
      vertex 38.642368 -4.995208 121.500000
    endloop
  endfacet
  facet normal 0.946930 -0.321439 0.000000
    outer loop
      vertex 37.830875 -7.385790 155.000000
      vertex 37.830875 -7.385790 121.500000
      vertex 38.642368 -4.995208 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 38.642368 -4.995208 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 37.830875 -7.385790 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 37.830875 -7.385790 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 38.642368 -4.995208 121.500000
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex 39.134888 -2.519156 155.000000
      vertex 38.642368 -4.995208 121.500000
      vertex 39.134888 -2.519156 121.500000
    endloop
  endfacet
  facet normal 0.980785 -0.195091 0.000000
    outer loop
      vertex 38.642368 -4.995208 155.000000
      vertex 38.642368 -4.995208 121.500000
      vertex 39.134888 -2.519156 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 39.134888 -2.519156 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 38.642368 -4.995208 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 38.642368 -4.995208 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 39.134888 -2.519156 121.500000
    endloop
  endfacet
  facet normal 0.997859 -0.065402 0.000000
    outer loop
      vertex 39.299999 0.000000 155.000000
      vertex 39.134888 -2.519156 121.500000
      vertex 39.299999 0.000000 121.500000
    endloop
  endfacet
  facet normal 0.997859 -0.065402 0.000000
    outer loop
      vertex 39.134888 -2.519156 155.000000
      vertex 39.134888 -2.519156 121.500000
      vertex 39.299999 0.000000 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 39.299999 0.000000 155.000000
      vertex 20.000000 0.000000 155.000000
      vertex 39.134888 -2.519156 155.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 39.134888 -2.519156 121.500000
      vertex 20.000000 0.000000 121.500000
      vertex 39.299999 0.000000 121.500000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 10.000000 7.500000 43.500000
      vertex -10.000000 -7.500000 43.500000
      vertex -10.000000 7.500000 43.500000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 10.000000 -7.500000 43.500000
      vertex -10.000000 -7.500000 43.500000
      vertex 10.000000 7.500000 43.500000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 10.000000 7.500000 46.500000
      vertex -10.000000 -7.500000 46.500000
      vertex 10.000000 -7.500000 46.500000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex -10.000000 7.500000 46.500000
      vertex -10.000000 -7.500000 46.500000
      vertex 10.000000 7.500000 46.500000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 10.000000 -7.500000 46.500000
      vertex -10.000000 -7.500000 43.500000
      vertex 10.000000 -7.500000 43.500000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex -10.000000 -7.500000 46.500000
      vertex -10.000000 -7.500000 43.500000
      vertex 10.000000 -7.500000 46.500000
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 10.000000 7.500000 46.500000
      vertex -10.000000 7.500000 43.500000
      vertex -10.000000 7.500000 46.500000
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 10.000000 7.500000 43.500000
      vertex -10.000000 7.500000 43.500000
      vertex 10.000000 7.500000 46.500000
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex -10.000000 7.500000 46.500000
      vertex -10.000000 -7.500000 43.500000
      vertex -10.000000 -7.500000 46.500000
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex -10.000000 7.500000 43.500000
      vertex -10.000000 -7.500000 43.500000
      vertex -10.000000 7.500000 46.500000
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 10.000000 7.500000 46.500000
      vertex 10.000000 -7.500000 43.500000
      vertex 10.000000 7.500000 43.500000
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 10.000000 -7.500000 46.500000
      vertex 10.000000 -7.500000 43.500000
      vertex 10.000000 7.500000 46.500000
    endloop
  endfacet
  facet normal -0.000000 0.000000 -1.000000
    outer loop
      vertex 54.500000 22.500000 20.000000
      vertex 39.500000 -22.500000 20.000000
      vertex 39.500000 22.500000 20.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 -1.000000
    outer loop
      vertex 54.500000 -22.500000 20.000000
      vertex 39.500000 -22.500000 20.000000
      vertex 54.500000 22.500000 20.000000
    endloop
  endfacet
  facet normal 0.000000 0.000000 1.000000
    outer loop
      vertex 54.500000 22.500000 40.000000
      vertex 39.500000 -22.500000 40.000000
      vertex 54.500000 -22.500000 40.000000
    endloop
  endfacet
  facet normal -0.000000 0.000000 1.000000
    outer loop
      vertex 39.500000 22.500000 40.000000
      vertex 39.500000 -22.500000 40.000000
      vertex 54.500000 22.500000 40.000000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 -0.000000
    outer loop
      vertex 54.500000 -22.500000 40.000000
      vertex 39.500000 -22.500000 20.000000
      vertex 54.500000 -22.500000 20.000000
    endloop
  endfacet
  facet normal 0.000000 -1.000000 0.000000
    outer loop
      vertex 39.500000 -22.500000 40.000000
      vertex 39.500000 -22.500000 20.000000
      vertex 54.500000 -22.500000 40.000000
    endloop
  endfacet
  facet normal 0.000000 1.000000 0.000000
    outer loop
      vertex 54.500000 22.500000 40.000000
      vertex 39.500000 22.500000 20.000000
      vertex 39.500000 22.500000 40.000000
    endloop
  endfacet
  facet normal 0.000000 1.000000 -0.000000
    outer loop
      vertex 54.500000 22.500000 20.000000
      vertex 39.500000 22.500000 20.000000
      vertex 54.500000 22.500000 40.000000
    endloop
  endfacet
  facet normal -1.000000 -0.000000 0.000000
    outer loop
      vertex 39.500000 22.500000 40.000000
      vertex 39.500000 -22.500000 20.000000
      vertex 39.500000 -22.500000 40.000000
    endloop
  endfacet
  facet normal -1.000000 0.000000 0.000000
    outer loop
      vertex 39.500000 22.500000 20.000000
      vertex 39.500000 -22.500000 20.000000
      vertex 39.500000 22.500000 40.000000
    endloop
  endfacet
  facet normal 1.000000 0.000000 0.000000
    outer loop
      vertex 54.500000 22.500000 40.000000
      vertex 54.500000 -22.500000 20.000000
      vertex 54.500000 22.500000 20.000000
    endloop
  endfacet
  facet normal 1.000000 -0.000000 0.000000
    outer loop
      vertex 54.500000 -22.500000 40.000000
      vertex 54.500000 -22.500000 20.000000
      vertex 54.500000 22.500000 40.000000
    endloop
  endfacet
endsolid Mesh
```

