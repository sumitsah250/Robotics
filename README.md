<h1 align="center">🤖 Robotics Projects</h1>
<p align="center">
  By Sumit Sah | Android Developer & AI Enthusiast<br>
  Showcasing Robotics experiments including Line Following Bot and Arduino projects
</p>

<p align="center">
  <a href="https://github.com/sumitsah250/rowboatics"><img src="https://img.shields.io/badge/GitHub-View%20Code-black?logo=github"></a>
  <a href="https://www.linkedin.com/in/your-linkedin"><img src="https://img.shields.io/badge/LinkedIn-Connect-blue?logo=linkedin"></a>
</p>

---

<h2 align="center">🚀 Overview</h2>

This repository contains my **Robotics practice projects**, including a **Line Following Bot** and other **Arduino-based experiments**.  
The goal is to learn and demonstrate **robotics fundamentals, Arduino programming, and sensor integration**.

---

<h2 align="center">📂 Project Structure</h2>

| Folder/File | Description |
|-------------|-------------|
| **Line following bot/** | Arduino code and schematic for the line following robot |
| **arduino/** | Practice Arduino scripts for sensors, motors, and electronics |
| **code for practice arduino/** | Additional practice sketches and examples |
| **README.md** | Project overview and documentation |

---

<h2 align="center">🛠️ Tech Stack</h2>

<p align="center">
  <img src="https://img.shields.io/badge/Arduino-Orange?logo=arduino" />
  <img src="https://img.shields.io/badge/C++-Blue?logo=c%2B%2B" />
  <img src="https://img.shields.io/badge/Sensors-Black?logo=raspberry-pi" />
  <img src="https://img.shields.io/badge/Motors-Red?logo=motors" />
  <img src="https://img.shields.io/badge/Robotics-Green?logo=robotics" />
</p>

---

<h2 align="center">💡 Features</h2>

- **Line Following Bot:** Detect and follow a path using IR sensors  
- **Arduino Practice:** Control LEDs, motors, and sensors  
- **Hands-On Learning:** Understanding microcontroller programming and robotics concepts  
- **Modular Code:** Scripts structured for easy testing and extension  

---

<h2 align="center">📊 Example Usage</h2>

```cpp
// Example: Line Following Bot basic sketch
#include <Arduino.h>

int leftSensor = A0;
int rightSensor = A1;
int leftMotor = 9;
int rightMotor = 10;

void setup() {
  pinMode(leftMotor, OUTPUT);
  pinMode(rightMotor, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int leftVal = analogRead(leftSensor);
  int rightVal = analogRead(rightSensor);

  if(leftVal < 500 && rightVal > 500){
    analogWrite(leftMotor, 150);
    analogWrite(rightMotor, 255);
  } 
  else if(leftVal > 500 && rightVal < 500){
    analogWrite(leftMotor, 255);
    analogWrite(rightMotor, 150);
  } 
  else{
    analogWrite(leftMotor, 255);
    analogWrite(rightMotor, 255);
  }
}
