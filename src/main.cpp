#include <Arduino.h>

// put function declarations here:
// int myFunction(int, int);

const int ledPin = 13;
const int ledPinOther = 12;

void setup() {
  // put your setup code here, to run once:
  // int result = myFunction(2, 3);

  pinMode(ledPin, OUTPUT);
  pinMode(ledPinOther, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  // digitalWrite(ledPin, HIGH);
  // delay(5000);
  // digitalWrite(ledPin, LOW);
  // delay(5000);

  digitalWrite(ledPin, HIGH);
  digitalWrite(ledPinOther, LOW);
  delay(2000);

  digitalWrite(ledPin, LOW);
  digitalWrite(ledPinOther, HIGH);
  delay(2000);
}

// put function definitions here:
// int myFunction(int x, int y) {
//   return x + y;
// }