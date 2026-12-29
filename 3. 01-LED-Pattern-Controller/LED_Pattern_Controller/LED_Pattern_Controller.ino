
void setup() {
  // Configure the built-in LED pin as a output
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {

  // Repeat the flashes 5 times
  for(int i = 0;i<5;i++){
    digitalWrite(LED_BUILTIN, HIGH);
    delay(200);
    digitalWrite(LED_BUILTIN, LOW);
    delay(200);
  }

  //Wait 2 seconds before repeating the flashes again
  delay(2000);
  
}
