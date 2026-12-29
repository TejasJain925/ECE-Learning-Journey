
const int redLED = 8; // sets the pin number for the red light to 8
const int yellowLED = 9; // sets the pin number for the yellow light to 9
const int greenLED = 10; // sets the pin number for the green light to 10

// configures the pins to supply voltage
void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  // GREEN PHASE: 5 seconds, ensures that red and yellow lights are off, and supplies voltage to the green light pin
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, HIGH);
  delay(5000);

  // YELLOW PHASE: 2 seconds, switches the green light off, supplies voltage to the yellow light pin, ensures that the red light is off
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, HIGH);
  digitalWrite(redLED, LOW);
  delay(2000);

  // RED PHASE: 5 seconds, switches the yellow light off, supplies voltage to the red light pin, ensures that the green light is off
  digitalWrite(yellowLED, LOW); 
  digitalWrite(redLED, HIGH);
  digitalWrite(greenLED, LOW);
  delay(5000);
}
