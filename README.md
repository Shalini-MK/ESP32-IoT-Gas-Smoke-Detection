# ESP32-Based IoT Gas and Smoke Detection System

## Project Overview
This project is an ESP32-based gas and smoke detection system developed and tested using the Wokwi simulator.

It uses an MQ-2 gas sensor to monitor gas levels and displays the sensor readings on a 16x2 I2C LCD.

## Components Used
- ESP32 Microcontroller
- MQ-2 Gas Sensor
- 16x2 I2C LCD
- Red LED
- Green LED
- 2 × 220Ω Resistors

## Software and Technologies
- Wokwi Simulator
- Arduino IDE
- Embedded C++
- ESP32

## Working Principle
1. The MQ-2 sensor provides a gas-level reading.
2. ESP32 reads the analog sensor value.
3. The LCD displays the gas reading.
4. When the reading exceeds the configured threshold, the red LED turns ON.
5. Otherwise, the green LED turns ON.

## Features
- Gas-level monitoring
- LCD-based readings
- Visual alert using LEDs
- Serial Monitor output

## Simulation Test Results
- Below the configured threshold: Green LED ON.
- Above the configured threshold: Red LED ON.

## Applications
- Gas leakage alert prototypes
- Smoke detection demonstrations
- IoT monitoring systems
- Embedded systems learning

## Simulation
Developed and tested using the Wokwi Simulator.

## Wokwi Simulation

[Click here to view the project](https://wokwi.com/projects/483210813937384449)

## Author
Shalini M K

**Note:** This is a simulation-based prototype. The threshold is for demonstration only and is not a calibrated gas safety limit. It must not be used as a real-life safety alarm.
