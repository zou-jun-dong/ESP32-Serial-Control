#ESP32-S3 Serial Command Control System
## 📝 Project Overview
This project implements a robust **Serial Command Parser** on the ESP32-S3 platform.It allows users to control physical hardware (LED) via a serial terminal using structured string commands.It serves as a foundational framework for more complex loT human-machine interaction systems.
## 🚀 Features
-**String Command Parsing**:Supports 'ON','OFF',and 'BLINK' commands.
-**Case Insensitivity**:Handles commands regardless of letter case(e.g,'ON' or 'on').
-**Real-time Feedback**:Provides system status and error handing via Serial Monitor.
-**Robustness**:Integrated 'trim()' logic to handle hidden newline characters.
-**PWM Breathing Effect**: Simulates organic breathing light using 'analogWrite()' for smooth brightness transitions.
## 🛠️ Hardware Requirements
-**Microcontroller**:ESP32-S3 DevKitC-1
-**LED**:1x Standard LED (Red/Green)
-**Breadboard & Jumper Wires**
## 🔌 Circuit Connection
| Component | ESP32-S3 Pin | Note |
| :--- | :--- | :--- |
| LED Anode (+) | GPIO 4 | Connected via 220Ω Resistor |
| LED Cathode (-) | GND | Ground |
## 💻 Software Setup
This project is developed using **VS Code** with the **PlatformIO** extention.
1.Clone this repository
2.Open the folder in VS Code.
3.PlatformIO will automatically download the necessary enviroment.
4.Click 'Upload' to flash the firmware
## 🕹️ Usage
Open the Serial Monitor (Baud rate:**115200**)
-'ON': Turn the LED on.
-'OFF': Turn the LED off.
-'BLINK': Trigger a triple-blink alert sequence.
-'BREATHE': trigger a smooth PWM breathing light effect.
## 👤 Author
-**zoujundong**- Freshman IoT Engineering student at Foshan University.
-Focus: Embedded Systems,Industrial AIoT,and Robotics.
## 🔄 Architecture Refactoring：Object-Oriented Programming(OOP)

**[ENG]** To improve code maintianability and scalability,the breathing light project has been refactored from a procedural script to an Object-Oriented design.
-**Decoupling**: All GPIO and ESP32 'ledc' hardware PWM logic are now encapsulated inside a dedicated 'LedController' C++ class.
-**Clean Main Loop**: The 'main.cpp' is entirely decoupled from hardware details,leaving only a single 'myLed.breath();' call in the main loop. 