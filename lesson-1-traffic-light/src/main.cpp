#include <Arduino.h>

#define LED_PIN_R 13
#define LED_PIN_Y 12
#define LED_PIN_G 11

void setup() {
  pinMode(LED_PIN_R, OUTPUT);
  pinMode(LED_PIN_Y, OUTPUT);
  pinMode(LED_PIN_G, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN_R, LOW);
  digitalWrite(LED_PIN_Y, LOW);
  digitalWrite(LED_PIN_G, HIGH);
  delay(5000);
  
  digitalWrite(LED_PIN_R, LOW);
  digitalWrite(LED_PIN_Y, HIGH);
  digitalWrite(LED_PIN_G, LOW);
  delay(2000);

  digitalWrite(LED_PIN_R, HIGH);
  digitalWrite(LED_PIN_Y, LOW);
  digitalWrite(LED_PIN_G, LOW);
  delay(5000);
}