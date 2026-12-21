# DIABETIC-FOOT-PROTECTION-SYSTEM
# Smart Diabetic Foot Protection System

An ESP32-based Smart Insole designed to monitor foot pressure and identify areas experiencing excessive pressure, helping support early awareness of potential diabetic foot ulcer risks.

## Project Overview

Diabetic patients may experience reduced sensation in their feet, making it difficult to recognize excessive pressure that could contribute to foot ulcer development.

Our project, **Smart Diabetic Foot Protection System**, uses an ESP32 microcontroller and Force Sensitive Resistors (FSR) to continuously monitor pressure at different regions of the foot.

The system collects pressure readings from multiple sensors, displays real-time pressure values, and identifies high-pressure regions through a live heatmap. It also provides alerts using a vibration motor and buzzer when pressure exceeds a predefined threshold.

## Key Features

- **Real-Time Pressure Monitoring:** Measures pressure at different foot regions using FSR sensors.
- **Live Pressure Heatmap:** Visualizes pressure distribution using Python and Matplotlib.
- **High-Pressure Detection:** Identifies regions experiencing elevated pressure.
- **Alert System:** Uses a vibration motor and buzzer to notify the user.
- **OLED Display:** Displays individual sensor readings.
- **ESP32 Integration:** Processes sensor data and communicates with the computer through serial communication.
- **Affordable Design:** Uses low-cost and easily available electronic components.

## Hardware Components

- ESP32 DevKit V1
- FSR 402 Pressure Sensors (4)
- 10KΩ Resistors
- OLED Display (SSD1306)
- Vibration Motor Module
- Active Buzzer Module
- Connecting Wires

## Software and Technologies

- Arduino IDE
- Embedded C/C++
- Python
- Matplotlib
- PySerial
- Serial Communication

## Working Principle

1. FSR sensors are placed at different positions inside the insole.
2. Each sensor detects pressure applied to its respective foot region.
3. The ESP32 reads and processes the sensor values.
4. Pressure readings are displayed on the OLED screen.
5. Sensor data is transmitted to a Python application through serial communication.
6. Python generates a real-time pressure heatmap.
7. When pressure exceeds a predefined threshold, the alert system is activated.

## Applications

- Diabetic foot pressure monitoring research
- Smart wearable healthcare systems
- Foot pressure distribution analysis
- Assistive healthcare technology
- Preventive foot-care awareness

## Future Enhancements

- Wireless monitoring through Bluetooth or Wi-Fi.
- Mobile application integration.
- Pressure history and session reports.
- Improved pressure calibration.
- Rechargeable and fully wearable hardware design.

## Project Information

- **Project Category:** Healthcare and Assistive Technology
- **Hackathon:** FUSION 2026
- **Problem Statement:** HC20 – Diabetic Foot Ulcer Prevention System
- **Team Name:** Vertex
- **Team Size:** 5 Members

**Note:** This is an educational prototype for pressure monitoring and risk awareness. It is not a clinically validated medical diagnostic or ulcer-prevention device.
