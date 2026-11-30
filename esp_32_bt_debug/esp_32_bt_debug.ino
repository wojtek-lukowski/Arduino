#include "Adafruit_BluefruitLE_SPI.h"
#define LED 33

Adafruit_BluefruitLE_SPI btle(8, 7, 4);

void setup() {
pinMode(LED, OUTPUT);

for (int i = 0; i = 9; i++) {
  digitalWrite(LED, HIGH);
  delay(200);
  digitalWrite(LED, LOW);
  delay(1000);
}

  if (!btle.begin()) {
    // Serial.println("");
    // Serial.println(F("Could not connect to nRF51 Module"));
    while(1);
  }

  btle.print(F("AT+GAPDEVNAME="));
  btle.print(F("Wojtek_Arduino"));
  if (!btle.waitForOK()) {
    // Serial.println(F("Could not set the name"));
    while(1);
  }

// Serial.begin(115200);
// Serial.println("Hello");

}

void loop() {
delay(1000);

digitalWrite(LED, HIGH);
delay(200);
digitalWrite(LED, LOW);
delay(1000);
}



