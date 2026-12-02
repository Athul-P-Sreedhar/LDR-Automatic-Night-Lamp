# Automatic Night Lamp Using LDR Sensor

## UpStartInterns - Embedded Systems & IoT
### Task 01: Sensor and Actuator

## Project Description
This project uses an LDR (Light Dependent Resistor)
to detect surrounding light intensity.

When the environment becomes dark, the Arduino
automatically switches ON an LED.

When sufficient light is detected, the LED switches OFF.

## Components Used
- Arduino Uno
- LDR Sensor
- LED
- 220 Ohm Resistor
  
## Working Principle
1. The LDR detects the light intensity.
2. Arduino reads the sensor value through A0.
3. The reading is compared with a threshold value.
4. If the reading is below 500, the LED turns ON.
5. Otherwise, the LED turns OFF.

## Software Used
- Arduino IDE / Wokwi Simulator

## Files
- sketch.ino - Arduino source code
- wiring_diagram.png - Circuit connections

## How to Run
1. Open the project in Wokwi or Arduino IDE.
2. Connect the circuit according to the wiring diagram.
3. Upload or run the Arduino program.
4. Change the light intensity.
5. Observe the LED response.

## Internship
UpStartInterns
Embedded Systems & IoT
Task 01
