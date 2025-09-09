#include <Arduino.h>

// put function declarations here:
// int myFunction(int, int);

const int ledPinDot = 13;
const int ledPinDash = 12;

const int dotDuration = 250;
const int dashDuration = dotDuration * 3;
const int intraLetterGap = dotDuration;     // Gap dots/dashes within a letter
const int interLetterGap = dotDuration * 3; // Gap between letters
const int wordGap = dotDuration * 7;       // Gap between words

void setup() {
  // put your setup code here, to run once:
  // int result = myFunction(2, 3);

  // Initialize the digital pin as an output.
  pinMode(ledPinDot, OUTPUT);
  pinMode(ledPinDash, OUTPUT);
}

void dot() {
  digitalWrite(ledPinDot, HIGH);
  delay(dotDuration);
  digitalWrite(ledPinDot, LOW);

  delay(intraLetterGap);
}

void dash() {
  digitalWrite(ledPinDash, HIGH);
  delay(dashDuration);
  digitalWrite(ledPinDash, LOW);

  delay(intraLetterGap);
}

void letter_S() {
  dot();
  dot();
  dot();
  delay(interLetterGap);
}

void letter_O() {
  dash();
  dash();
  dash();
  delay(interLetterGap);
}

void loop() {
  letter_S();
  letter_O();
  letter_S();
  
  delay(wordGap);
}
