#include <Arduino.h>

// Use a preprocessor directive to give a name to our pin.
// This is better than using "magic numbers" in the code.
#define LED_PIN_1 13
#define LED_PIN_2 12

// setup() runs once at the start.
void setup() {
  // set our LED_PIN 13 to be an OUTPUT
  pinMode(LED_PIN_1, OUTPUT);
  pinMode(LED_PIN_2, OUTPUT);
}

// loop() runs forever.
void loop() {
  // turn the led on set voltage to high 5v
  digitalWrite(LED_PIN_1, HIGH);
  // turn led off set volatge to low 0v
  digitalWrite(LED_PIN_2, LOW);
  // Wait for --- milliseconds (-- second)
  delay(1000);

  // turn the led on set voltage to high 5v
  digitalWrite(LED_PIN_1, LOW);
  // turn led off set volatge to low 0v
  digitalWrite(LED_PIN_2, HIGH);
  // Wait for --- milliseconds (-- second)
  delay(1000);
}