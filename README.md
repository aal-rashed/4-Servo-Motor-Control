# 4 Servo Motor Control using Arduino (C++ Project)

## 📌 Overview
This project demonstrates how to control four servo motors using an Arduino Uno.
The motors perform a sweep motion for 2 seconds, then all move to 90° and hold
their position. This is useful for robotics, automation, and basic motion control.

---

## 🔧 Hardware Requirements
- Arduino Uno (or compatible board)
- 4x SG90 or MG996R servo motors
- Jumper wires
- External 5V power supply (recommended)
- Breadboard (optional)

---

## 🔌 Wiring Guide

Each servo has 3 wires:

| Servo Wire       | Connect To |
|------------------|------------|
| Red              | 5V         |
| Black            | GND        |
| Green            | Signal Pin |

### Signal Pins Used
- Servo 1 → Pin **3**
- Servo 2 → Pin **5**
- Servo 3 → Pin **6**
- Servo 4 → Pin **9**

Make sure all grounds (Arduino GND + servo power GND) are connected together.

---
## 📷 Circuit Setup (Real Hardware)

Below is the actual Arduino + 4‑servo setup used in this project:

<img width="781" height="849" alt="circuit_setup" src="https://github.com/user-attachments/assets/7c6adb95-57b5-4c3b-92cd-d34ef1d235ac" />


## 🧩 Tinkercad Schematic Diagram

This schematic shows how all four servos are connected to the Arduino Uno:

<img width="1278" height="990" alt="tinkercad_schematic" src="https://github.com/user-attachments/assets/6ba142c7-de23-4427-9532-743d5e1f83a9" />

---
## 🧠 Code Behavior
1. All four servos sweep from 0° → 180° → 0°.
2. The sweep continues for exactly **2 seconds**.
3. After 2 seconds, all servos move to **90°**.
4. The program stops and holds the motors at 90° indefinitely.

---

## 🧩 Source Code (C++)
```cpp
#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

void setup() {
    servo1.attach(3);
    servo2.attach(5);
    servo3.attach(6);
    servo4.attach(9);
}

void loop() {
    unsigned long startTime = millis();

    while (millis() - startTime < 2000) {
        for (int angle = 0; angle <= 180; angle++) {
            servo1.write(angle);
            servo2.write(angle);
            servo3.write(angle);
            servo4.write(angle);
            delay(5);
        }

        for (int angle = 180; angle >= 0; angle--) {
            servo1.write(angle);
            servo2.write(angle);
            servo3.write(angle);
            servo4.write(angle);
            delay(5);
        }
    }

    servo1.write(90);
    servo2.write(90);
    servo3.write(90);
    servo4.write(90);

    while (true);
}
