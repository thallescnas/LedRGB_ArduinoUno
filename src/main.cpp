#include <Arduino.h>
const int RED_PIN = 5;
const int GREEN_PIN = 4;
const int BLUE_PIN = 3;


void changeRGB(int red, int green, int blue) {
  analogWrite(RED_PIN, red);
  analogWrite(GREEN_PIN, green);
  analogWrite(BLUE_PIN, blue);
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  changeRGB(255,0,0);
  delay(500);
  changeRGB(0,255,0);
  delay(500);
  changeRGB(0,0,255);
  delay(500);
  changeRGB(random(0,255),random(0,255),random(0,255));
  delay(500);
}
