# Ambient Light Monitoring and Automatic LED Control Using Arduino with Hysteresis

## 1. Project Overview

This project is an ambient light monitoring and automatic LED control system developed using Arduino Uno and a photoresistor sensor module.

The system measures surrounding light intensity and automatically controls an LED based on the sensor readings.

Hysteresis control is implemented to prevent unnecessary switching when sensor readings fluctuate near the threshold.

## 2. Objectives

- Monitor ambient light intensity.
- Read analog sensor values using Arduino.
- Automatically control an LED based on light conditions.
- Implement hysteresis for stable switching.
- Display sensor readings and LED status through the Serial Monitor.

## 3. Components Used

- Arduino Uno
- Photoresistor Sensor Module
- LED
- 220Ω Resistor
- Wokwi Simulator

## 4. Pin Connections

| Component | Arduino Pin |
|---|---|
| Sensor VCC | 5V |
| Sensor GND | GND |
| Sensor AO | A0 |
| LED | D9 through 220Ω resistor |

## 5. Working Principle

The photoresistor module detects the surrounding light intensity and provides an analog output to Arduino.

Arduino reads the sensor value through analog pin A0.

- Dark environment: Higher sensor reading, LED ON.
- Bright environment: Lower sensor reading, LED OFF.

## 6. Hysteresis Control

Two thresholds are used:

- ON threshold: 550
- OFF threshold: 450

When the sensor value exceeds 550, the LED turns ON.

When the sensor value falls below 450, the LED turns OFF.

Between these thresholds, the previous LED state is maintained.

## 7. Sampling Interval

The sensor is read every 500 milliseconds.

## 8. Testing Results

| Light Condition | Sensor Reading | LED Status |
|---|---:|---|
| Minimum illumination | 1015 | ON |
| Maximum illumination | 8 | OFF |

## 9. Software and Tools

- Arduino C++
- Wokwi Online Simulator

## 10. Project Outcome

Successfully implemented an ambient light monitoring and automatic LED control system with hysteresis using Arduino Uno.

## 11. Wokwi Simulation

The project was developed and tested using the Wokwi online simulator.

Simulation Link: https://wokwi.com/projects/483728301634419713 
