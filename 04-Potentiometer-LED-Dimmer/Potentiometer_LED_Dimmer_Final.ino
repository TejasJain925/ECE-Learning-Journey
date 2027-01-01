// Define the Arduino pins used by the circuit
const int ledPin = 9;
const int potPin = A0;

void setup() {
  // Initialize serial communication for monitoring readings
  Serial.begin(9600);

  // Confiugre the LED pin as an output
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // Read the potentiometer's analog voltage (0-1023)
  int potValue = analogRead(potPin);

  // Normalize the active  input range (250-1023) to approximately 0-1
  float normalized = (potValue-250)/773.0;

  // Square the normalized value to create a nonlinear brightness response
  float curvedValue = normalized * normalized; 

  // Scale the nonlinear value into the desired PWM range (80-180)
  int brightness = 80 + curvedValue * 100;

  // Turn the LED off when the potentiometer reading is below the activation threshold
  if(potValue < 250){
    brightness = 0;
  }
  else {
    // Restrict the LED brightness to the permitted PWM range
    brightness = constrain(brightness, 80, 180);
  }

  // Apply the calculated PWM brightness to the LED
  analogWrite(ledPin, brightness);

  // Display the potentiometer reading and final brightness in Serial Monitor
  Serial.print("Potentiometer: ");
  Serial.print(potValue);

  Serial.print(" | Brightness: ");
  Serial.println(brightness);

  // Briefly pause between readings for easier monitoring
  delay(100);

}
