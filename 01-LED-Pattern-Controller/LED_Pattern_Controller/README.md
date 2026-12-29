# Mini-Project 1: LED Pattern Controller

## Project Overview

This is the first mini-project in my Electrical and Computer Engineering learning journey.

I programmed an ELEGOO UNO R3 microcontroller to flash its built-in LED five times, followed by a pause, repeating the pattern continuously.

## Hardware and Software

- ELEGOO UNO R3
- USB cable
- Arduino IDE
- C++ (Arduino programming)

## How It Works

The program first configures the built-in LED as a digital output using `pinMode()` inside `setup()`.

Inside `loop()`, a `for` loop repeats the following sequence five times:

1. Turn the LED on for 200 milliseconds.
2. Turn the LED off for 200 milliseconds.

After completing five flashes, the Arduino waits an additional 2,000 milliseconds before repeating the pattern.

The full cycle takes approximately 4 seconds, including a final continuous OFF period of 2.2 seconds.

## Engineering Concepts Learned

- **Digital outputs:** Using HIGH and LOW signals to control hardware.
- **Microcontroller programming:** Understanding `setup()` and `loop()`.
- **Timing:** Controlling output duration with `delay()`.
- **Iteration:** Using a `for` loop to repeat instructions.
- **Code documentation:** Writing comments that explain the purpose of code.

## Testing

I successfully compiled and uploaded the program to my ELEGOO UNO R3 and confirmed that the built-in LED flashed five times, followed by a longer pause.

## What I Learned
I learned how to utilize `for` loops showing how you set an index at some value i then run iteration of the same task until the condition that the for loop will continue for is false, then it will stop. 
I also learned how to use `pinMode()` to indicate to the Arduino which pin to configure as an output which in this case was the built-in LED on the Arduino. 

## Future Improvements

- Allow users to select different LED patterns.
- Add an external LED circuit.
- Use buttons to change patterns.
- Explore non-blocking timing using `millis()`.
