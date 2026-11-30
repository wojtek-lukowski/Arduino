#include "Adafruit_BluefruitLE_SPI.h"
#define LED 32

Adafruit_BluefruitLE_SPI btle(8, 7, 4);

void setup() {
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);
  delay(1000);
  digitalWrite(LED, LOW);

  Serial.begin(115200);
  Serial.println("Initializing BTLE module");
  // btle.begin();
  // if (!btle.begin()) {
  //   Serial.println("");
  //   Serial.println(F("Could not connect to nRF51 Module"));
  //   while(1);
  // }
  Serial.println("Ready");

  // Serial.println("Resetting");

  // Serial.println("Setting device name");
  // btle.print("AT+GAPDEVNAME=");
  // btle.print("Wojtek_Arduino");
  // if (!btle.waitForOK()) {
  //   Serial.println(F("Could not set the name"));
  //   while(1);
  // }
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
