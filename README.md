# arduino-6axis-robotic-arm
A 6-DOF robotic arm assembled using commercially purchased 3D-printed components and programmed with an Arduino Uno. The project involves six servo motors, Arduino C++ programming, and predefined motion sequences for coordinated joint control.
# 6-DOF Robotic Arm Using Arduino Uno

## Overview

This project involves the assembly and programming of a 6-Degree-of-Freedom (6-DOF) robotic arm using an Arduino Uno and six servo motors.

The mechanical structure was assembled using 3D-printed components purchased online. The primary focus of this project was understanding robotic mechanisms, servo motor integration, electronic connections, and programming multiple joints using Arduino C++.

The Arduino Uno acts as the main controller, sending position commands to six servo motors to achieve predefined robotic arm movements.

**Control Method:** Standalone Arduino programming (No Bluetooth module used).

## Project Objectives

- Assemble a 6-DOF robotic arm using commercially available 3D-printed components.
- Integrate six servo motors to control individual joints.
- Interface the servo motors with an Arduino Uno.
- Develop Arduino C++ code for controlling joint positions.
- Implement predefined movement sequences.
- Understand the fundamentals of multi-joint robotic manipulation.

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Main microcontroller |
| 6 Servo Motors | Joint actuation |
| 3D-Printed Components | Robotic arm structure |
| External 5V Power Supply | Servo motor power |
| Breadboard | Electrical connections |
| Jumper Wires | Circuit connections |

## Degrees of Freedom

The robotic arm consists of six independently controlled joints:

1. **Base (Waist):** Rotational movement of the arm.
2. **Shoulder:** Controls the upper arm movement.
3. **Elbow:** Controls forearm movement.
4. **Wrist Roll:** Controls wrist rotation.
5. **Wrist Pitch:** Controls wrist inclination.
6. **Gripper:** Controls gripping and releasing movements.

## Pin Configuration

The following pin assignments are used in the Arduino program:

| Servo | Joint | Arduino Pin |
|---|---|---|
| Servo 1 | Base | D5 |
| Servo 2 | Shoulder | D6 |
| Servo 3 | Elbow | D7 |
| Servo 4 | Wrist Roll | D8 |
| Servo 5 | Wrist Pitch | D9 |
| Servo 6 | Gripper | D10 |

**Power configuration:** The servo motors require an external regulated power supply. The external supply ground and Arduino GND must share a common connection.

## Software and Technologies

- Arduino IDE
- Arduino C++
- Arduino Servo Library

## Working Principle

The Arduino Uno controls the six servo motors by sending position commands corresponding to predefined joint angles.

The program follows these steps:

1. Initialises the six servo motors and assigns their respective Arduino pins.
2. Sets the initial joint positions.
3. Stores predefined joint configurations in an array.
4. Calculates intermediate angular positions between current and target configurations.
5. Commands the servo motors to move gradually towards their target positions.
6. Executes the programmed sequence of movements.

The movement sequence can be modified by changing the predefined joint angles in the Arduino program.

## Programming Concepts

The project involves several fundamental programming concepts:

- **Servo Library:** Used to interface with and control servo motors.
- **Arrays:** Used to store servo objects, pin assignments, and predefined joint positions.
- **Functions:** Used to organise the program into reusable operations.
- **Loops:** Used to iterate through servo motors and movement sequences.
- **Linear Interpolation:** Used to calculate intermediate joint positions for gradual transitions between predefined poses.

## My Contribution

- Assembled the robotic arm using 3D-printed components purchased online.
- Integrated six servo motors with the Arduino Uno.
- Worked on the electronic connections between the microcontroller and servo motors.
- Developed Arduino C++ code for controlling individual joint positions.
- Implemented predefined movement sequences and gradual servo positioning.

## Project Photographs

The following photographs document the robotic arm assembly and prototype during the project.

*Actual project photographs are included in the repository's Images folder.*

## Limitations

- Joint positions are predefined in the Arduino program.
- Inverse kinematics is not implemented.
- Encoder-based joint position feedback is not implemented.
- Movement sequences require manual modification of the Arduino code.
- Wireless and smartphone-based control are not included.

## Future Improvements

- Implement inverse kinematics for Cartesian end-effector positioning.
- Integrate ROS 2 for robotic arm control and simulation.
- Explore trajectory planning for smoother and more complex movements.
- Investigate sensor-based feedback and closed-loop control.
- Explore computer vision integration for object detection and manipulation.

## Repository Structure

```text
arduino-6dof-robotic-arm/
│
├── README.md
│
├── Code/
│   └── Robotic_Arm_6DOF.ino
│
├── Images/
│   ├── robotic-arm-assembled.jpg
│   ├── robotic-arm-side-view.jpg
│   └── robotic-arm-prototype.jpg
│
└── .gitignore
```

## Project Status

The robotic arm was previously assembled and programmed using an Arduino Uno. The physical prototype was subsequently dismantled, and the hardware is currently unavailable for further testing.

This repository preserves the Arduino source code, project documentation, and photographs of the original prototype.

The currently documented Arduino code has not been revalidated on the physical hardware.

---
