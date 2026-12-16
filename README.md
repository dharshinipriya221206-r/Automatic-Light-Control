# Automatic Light Control System Using LDR Sensor

## 1. Project Overview
This project demonstrates a sensor and actuator system using an LDR sensor, Arduino UNO and LED.

## 2. Objective
To detect surrounding light intensity and automatically control LED brightness.

## 3. Components Used
- Arduino UNO
- LDR Sensor Module
- LED
- 220 Ohm Resistor
- Breadboard
- Jumper Wires

## 4. Working Principle
The LDR sensor detects the surrounding light intensity and sends an analog signal to Arduino through pin A0.

Arduino reads the sensor every 250 milliseconds and controls the LED brightness using PWM output on pin D9.

When the environment becomes darker, the LED becomes brighter. When the environment becomes brighter, the LED becomes dimmer.

## 5. Software Used
- Wokwi Simulator
- Arduino IDE
- C/C++

## 6. Sensor Reading Interval
250 milliseconds.

## 7. Expected Output
The LED brightness changes automatically according to the surrounding light intensity.

## 8. Circuit Diagram
Refer to the wiring diagram uploaded in this repository.

## 9. Conclusion
This project successfully demonstrates sensor and actuator interaction using Arduino UNO and an LDR sensor.

## 10. Source Code
Refer to the uploaded Arduino `.ino` file.
