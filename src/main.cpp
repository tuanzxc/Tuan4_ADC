#include <Arduino.h>

int light = 0;

void setup() {
  Serial.begin(9600);
  Serial.println("Start");
}

void loop() {
  light = analogRead(LIGHTSS_PIN);
  Serial.print(">light:");
  Serial.println(light);
  delay(1000);
}
