# 🤖 Automatic Humanoid Robot Using Arduino

## Project Overview

This project is an automatic humanoid robot developed using an Arduino UNO and two servo motors.

The robot's two arms move automatically when the power is switched ON. The movement is controlled by an Arduino program.

## Project Photographs

### Front View
![Robot Front](robot_front.webp.jpeg)

### Side View
![Robot Side](robot_side.webp.jpeg)

### Back View
![Robot Back](robot_back.webp.jpeg)

## Components Used

- Arduino UNO
- Two Servo Motors
- Robot Body Structure
- Connecting Wires
- Power Supply

## Working Principle

1. The Arduino UNO controls two servo motors.
2. The first servo motor is connected to digital pin 9.
3. The second servo motor is connected to digital pin 10.
4. Both servo motors receive angle commands simultaneously.
5. The first servo moves from 0° to 90°, then to 180°.
6. The second servo moves using complementary angles (180° minus the first servo angle).
7. Both motors return to their starting positions, and the movement repeats automatically.
8. This programmed movement creates coordinated movement of both robot arms.

## Programming

- **Programming Language:** Arduino C++
- **Development Environment:** Arduino IDE
- **Code File:** `humanoid_robot.ino`

## Project Status

Working prototype.

---

**Project Category:** Robotics | Arduino | Electronics

