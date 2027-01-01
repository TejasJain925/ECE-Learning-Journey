# Mini-Project 3: Button Toggle Controller
# Mini-Project 3: Button Toggle Controller

## 1. Project Overview

This project uses an Arduino Uno and a momentary push button to control a red LED.

Unlike the previous LED projects, this controller uses a physical input to determine when the LED changes state. Each button press toggles the LED ON or OFF, and the LED maintains its state after the button is released.

The project introduces digital inputs, Boolean logic, state management, edge detection, and software debouncing.

## 2. Hardware Components

- Arduino Uno
- Breadboard
- Red LED
- 220Ω resistor
- Momentary push button
- Jumper wires

## 3. Circuit Connections

| Component | Arduino connection |
|---|---|
| Red LED anode (long leg) | Digital pin 8 through 220Ω resistor |
| Red LED cathode (short leg) | GND |
| Push button | Digital pin 2 |
| Push button other terminal | GND |

The button uses the Arduino's internal pull-up resistor through `INPUT_PULLUP`, eliminating the need for an external pull-up resistor.

## 4. How the Program Works

The program uses a Boolean variable to store the intended state of the LED.

Each confirmed button press reverses this state, switching the LED between ON and OFF.

The controller uses the following process:

1. Reads the electrical state of the push button.
2. Detects changes in the raw button signal.
3. Records the time of each detected change using `millis()`.
4. Waits until the signal remains stable for at least 50 milliseconds.
5. Accepts the new button state.
6. Toggles the LED state when a confirmed press is detected.
7. Updates the physical LED using `digitalWrite()`.

## 5. Engineering Concepts Learned

- **Digital Inputs and Outputs:** Using Arduino pins to receive electrical signals and control external components.
- **Internal Pull-up Resistors:** Using `INPUT_PULLUP` to maintain a predictable HIGH input when the button is released.
- **Boolean Logic:** Using `true`, `false`, and the NOT operator to toggle the LED state.
- **Edge Detection:** Identifying a transition from HIGH to LOW to recognize a new button press.
- **Switch Debouncing:** Filtering unwanted electrical transitions caused by mechanical switch contacts.
- **Non-blocking Timing:** Using `millis()` to measure elapsed time without stopping normal program execution.

## 6. Testing and Results

The controller was successfully uploaded and tested on physical Arduino hardware.

The following tests were completed:

- Confirmed that the first button press turns the LED ON.
- Confirmed that the second button press turns the LED OFF.
- Verified that the LED maintains its state after the button is released.
- Tested 10 consecutive button presses.
- Held the button for 5 seconds to verify that the LED did not repeatedly toggle.
- Left the LED ON for 10 seconds without touching the button to verify input stability.

All tests were completed successfully.

## 7. Project Outcome

This project expanded my understanding of embedded systems by introducing physical inputs, state management, and signal debouncing.

It also demonstrated the importance of designing responsive programs that can monitor inputs without relying on blocking delays.

The project builds on the digital output and timing concepts introduced in the previous two projects.
