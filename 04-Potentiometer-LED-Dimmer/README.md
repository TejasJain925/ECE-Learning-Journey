# Mini-Project 4: Potentiometer LED Dimmer

## Project Overview

This project uses an Arduino Uno and a 10 kΩ potentiometer to control the brightness of an LED.

The Arduino reads the variable voltage produced by the potentiometer, converts it into a digital value, and uses Pulse Width Modulation (PWM) to control LED brightness.

The final controller implements a nonlinear brightness curve, an activation threshold, and adjustable brightness limits.

## Hardware Components

- Arduino Uno R3
- Breadboard
- 10 kΩ potentiometer (B103)
- LED
- 220 Ω resistor
- Jumper wires

## Circuit Connections

| Component | Arduino Connection |
|---|---|
| Potentiometer wiper | Analog pin A0 |
| Potentiometer outer terminal 1 | 5V |
| Potentiometer outer terminal 2 | GND |
| LED anode (+) | Digital pin 9 through a 220 Ω resistor |
| LED cathode (−) | GND |

The potentiometer acts as a voltage divider, producing an adjustable voltage between approximately 0V and 5V.

The Arduino reads this voltage through A0, while pin 9 controls the LED using PWM.

## How the Program Works

### 1. Analog Input

The program uses `analogRead()` to measure the potentiometer's output voltage.

The Arduino Uno's 10-bit Analog-to-Digital Converter (ADC) converts this voltage into a digital reading between 0 and 1023.

### 2. Activation Threshold

The LED remains OFF when the potentiometer reading is below 250.

At readings of 250 or higher, the LED turns ON and its brightness is calculated.

### 3. Nonlinear Brightness Control

Instead of using a simple linear relationship, the program applies a squared response curve.

First, the active input range (250–1023) is normalized to approximately 0–1:

```cpp
float normalized = (potValue - 250) / 773.0;
```

The normalized value is then squared:

```cpp
float curvedValue = normalized * normalized;
```

Finally, the result is scaled to the permitted PWM brightness range:

```cpp
int brightness = 80 + curvedValue * 100;
```

This creates more gradual brightness changes near the lower end of the active range and larger changes at higher settings.

### 4. Brightness Constraints

The `constrain()` function limits the LED's PWM value to between 80 and 180 while the controller is active.

Below the activation threshold, the PWM output is set to zero.

### 5. PWM Output

The program uses `analogWrite()` to control LED brightness.

PWM rapidly switches the output pin between HIGH and LOW. The proportion of time spent HIGH, called the duty cycle, determines the LED's average light output.

The Arduino Uno uses an 8-bit PWM range of 0–255.

### 6. Serial Monitoring

The Serial Monitor displays the potentiometer reading and the calculated PWM brightness, allowing the system's behaviour to be observed and verified.

## Expected Controller Behaviour

| Potentiometer Reading | PWM Output | Behaviour |
|---:|---:|---|
| 0–249 | 0 | LED OFF |
| 250 | 80 | LED activates |
| 500 | Approximately 90 | Dim illumination |
| 750 | Approximately 121 | Moderate illumination |
| 1023 | 180 | Maximum permitted brightness |

## Testing and Results

The controller was assembled and tested using physical Arduino hardware.

Testing included:

- Verifying that the potentiometer produced analog readings from 0 to 1023.
- Confirming that increasing the potentiometer reading increased LED brightness.
- Reversing the `map()` output range to reverse brightness control.
- Using `constrain()` to establish minimum and maximum PWM values.
- Testing conditional logic around the activation threshold.
- Implementing and testing a nonlinear squared brightness response.
- Verifying the final controller's expected PWM outputs at multiple potentiometer positions.

The final controller operated as expected during testing.

## Engineering Concepts Learned

- **Voltage Dividers:** Using a potentiometer to produce an adjustable electrical voltage.
- **Analog-to-Digital Conversion:** Converting analog voltage into digital values using a 10-bit ADC.
- **Pulse Width Modulation:** Adjusting LED brightness by changing the output duty cycle.
- **Input Scaling:** Using `map()` and mathematical calculations to convert between input and output ranges.
- **Nonlinear Control:** Applying a squared relationship to create a custom brightness response.
- **Conditional Logic:** Using `if/else` to control system behaviour based on input thresholds.
- **Output Constraints:** Restricting a system's operating range using `constrain()`.
- **Testing and Troubleshooting:** Identifying wiring issues and verifying software behaviour against expected results.

## Challenges and Improvements

During initial testing, the potentiometer did not produce its expected full input range because the wiper was not fully connected to the breadboard. Correcting the connection restored readings from 0 to 1023.

The original program used linear brightness control. It was later modified to implement a nonlinear response curve, allowing finer control over the lower portion of the active brightness range.

The final version combines this nonlinear response with an activation threshold and PWM output limits.

## Project Outcome

This project expanded my understanding of analog electronics and embedded programming by combining an adjustable analog input with a digitally controlled output.

It also demonstrated how mathematical processing and software-defined operating limits can be used to customize the behaviour of a physical electronic system.

The project builds on the digital outputs, conditional logic, and state-management concepts introduced in previous mini-projects.
