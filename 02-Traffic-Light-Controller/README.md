# Mini-Project 2: Traffic Light Controller

## Project Overview

This project is part of my Electrical and Computer Engineering learning journey.

I designed and programmed a miniature traffic light using an ELEGOO UNO R3, three LEDs, and a breadboard. The goal was to learn how a microcontroller independently controls multiple digital outputs.

## Hardware and Software

- ELEGOO UNO R3
- Breadboard
- Red, yellow, and green LEDs
- Three 220Ω resistors
- Jumper wires
- Arduino IDE
- C++ (Arduino programming)

## Circuit Design

Each LED is connected to a separate Arduino digital output pin through its own current-limiting resistor.

| LED | Arduino Pin | Resistance |
|---|---|---|
| Red | D8 | 220Ω |
| Yellow | D9 | 220Ω |
| Green | D10 | 220Ω |

All three LEDs share a common ground connection through the breadboard's negative rail.

Each LED requires its own resistor to limit current independently.

## How the Program Works

The program uses `setup()` to configure the Arduino's digital output pins.

The `loop()` function continuously executes a three-phase traffic light sequence:

1. Green LED ON for 5 seconds.
2. Yellow LED ON for 2 seconds.
3. Red LED ON for 5 seconds.

Only one LED is intended to be illuminated during each phase.

The complete cycle lasts approximately 12 seconds before repeating.

## Electrical Engineering Concepts

### Digital Outputs
The Arduino uses HIGH and LOW signals to control the electrical state of each LED.

### Current-Limiting Resistors
Each LED has a 220Ω series resistor to restrict current and protect the components.

### Common Ground
All three LEDs share a common electrical return path to Arduino GND.

### Finite-State Machines
The traffic light operates in three states: green, yellow, and red. The program transitions between states according to its timing instructions.

### Timing
The `delay()` function creates timed pauses in the program. These are blocking delays, which limits the Arduino's ability to respond to other tasks during each phase.

## Testing

I compiled and uploaded the program to my Arduino.

**Hardware verification:** All of the LEDs followed the expected timing of 12 seconds, 5 seconds on red, 2 seconds on yellow, and 5 seconds on green. 

## What I Learned
Each LED was connected in series with their corresponding pin number which results in the need for 3 resistors. One resistor to limit the current in each circuit, since the 5 volts provided by the Arduino would be too much for the LED. 
This taught me how to set up a series circuit using an Arduino and a breadboard, in addition, it also taught me how to use different pins to control different outputs. 

## Future Improvements

- Add a pedestrian-crossing button.
- Implement non-blocking timing using `millis()`.
- Add an emergency override or manual control mode.
- Organize the code using functions and named operating states.
