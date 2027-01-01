// Hardware pin assignments
const int redLED = 8;
const int buttonPin = 2;

// Stores the intended state of the LED
bool ledState = false;

// Tracks the previous and accepted states of the button
int lastButtonState = HIGH;
int stableButtonState = HIGH;

// Variables used for software debouncing
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;


void setup() {
  // Configure LED pin as an output
  pinMode(redLED, OUTPUT);

  // Configure the button pin as an input with a pull-up resistor
  pinMode(buttonPin, INPUT_PULLUP);

  // Ensure that the LED starts powered off
  digitalWrite(redLED, LOW);

}


void loop() {

  // Read the current electrical state of the button, returns either HIGH or LOW
  int reading = digitalRead(buttonPin);

  // Checks whether the button state has been changed 
  if (reading != lastButtonState) {
    
    // If the state is changed, then update the last time the button was changed
    lastDebounceTime = millis();
  
  }

  // Stores the reading of the button for comparisson in the next iteration of the loop
  lastButtonState = reading;

  // Check whether the button reading has remained unchanged for at least 50 milliseconds (required debounce time)
  if (millis() - lastDebounceTime >= debounceDelay) {
    
    // Check whether the raw reading differs from the accepted stable state
    if (reading != stableButtonState) {

      // Updates the stable state after the debounce period
      stableButtonState = reading;

      // Check if the button state is currently pressed
      if (stableButtonState == LOW) {
        
        // Toggle the current LED state
        ledState = !ledState;

        // Update the physical LED based on the stored state
        if (ledState == true) {
          digitalWrite(redLED, HIGH);
        }
        else {
          digitalWrite(redLED, LOW);
        }

      }
    }

  }
}
