# Robotics Project - Control & Simulation

## Overview
This package contains Python and C++ scripts to simulate a basic robotics system with:
- Robot navigation and movement
- Path planning (straight-line)
- Sensor integration (simulated)

## Folder Structure
- `python/` - Python scripts for robot control, path planning, and sensors
- `cpp/` - C++ scripts for robot control, path planning, and sensors
- `README.md` - Usage instructions

## Python Usage
1. Navigate to the `python/` folder.
2. Run the main script:
   ```bash
   python robot_control.py
   ```
3. The robot will navigate to the goal `[5,5]` and print sensor readings along the path.

## C++ Usage
1. Navigate to the `cpp/` folder.
2. Compile the code:
   ```bash
   g++ robot_control.cpp path_planning.cpp sensors.cpp -o robot
   ```
3. Run the executable:
   ```bash
   ./robot
   ```

## Notes
- Sensor data is simulated randomly.
- Path planning uses a simple straight-line approach.
- Can be extended to implement obstacle avoidance, advanced path planning algorithms, or integration with ROS.
