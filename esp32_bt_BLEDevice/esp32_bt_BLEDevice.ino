#include "BLEDevice.h"
#define LED 32


void setup() {
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);
  delay(1000);
  digitalWrite(LED, LOW);

  Serial.begin(115200);
  Serial.println("Initializing BTLE module");
  BLEDevice::init("Wojtek_Arduino");

  Serial.println("Ready");

  // Serial.println("Resetting");

  // Serial.println("Setting device name");
}

void loop() {
  // delay(1000);
  digitalWrite(LED, HIGH);
  delay(100);
  digitalWrite(LED, LOW);
  delay(500);

  if (Serial.available() > 0) {
    int message = Serial.read();
    Serial.print("message: ");
    Serial.println(message);
  }
}
