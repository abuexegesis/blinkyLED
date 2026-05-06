#include <Arduino.h>

// put function declarations here:

void setup() {
  // put your setup code here, to run once:
  pinMode(5, OUTPUT); // Set pin D5 as an output
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(5, HIGH); // Turn the LED on
  delay(1000); // Wait for one second
  digitalWrite(5, LOW); // Turn the LED off
  delay(1000); // Wait for one second
}
