# Non-Blocking Temperature Monitoring

## Project Overview
This project monitors temperature using an Arduino UNO and DHT22 temperature sensor. An LED responds to the measured temperature.

## Components Used
- Arduino UNO
- DHT22 Temperature Sensor
- LED
- Resistor
- Wokwi Simulator

## Working Principle
- The DHT22 sensor measures the surrounding temperature.
- If the temperature is above 30°C, the LED turns ON.
- If the temperature is 30°C or below, the LED turns OFF.
- Temperature readings are displayed in the Serial Monitor.

## Non-Blocking Implementation
The Arduino `millis()` function is used instead of `delay()`.

Two independent timing intervals are used:
- Sensor reading at its configured interval.
- Serial Monitor status update every 1 second.

This allows the program to perform multiple tasks without blocking the main loop.

## How to Run
1. Open the Wokwi project using the link below.
2. Start the simulation.
3. Open the Serial Monitor.
4. Observe the temperature readings and LED response.

## Wokwi Simulation
https://wokwi.com/projects/484840696641664001

## Files
- `sketch.ino` – Arduino source code.
- `diagram.json` – Circuit wiring diagram.

## Expected Output
The LED turns ON when temperature exceeds 30°C and turns OFF when temperature is 30°C or below.
