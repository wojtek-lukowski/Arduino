const int testLed = 13;

void setup() {
  pinMode(testLed, OUTPUT);
}

void loop() {
digitalWrite(testLed, HIGH);
delay(1000);
digitalWrite(testLed, LOW);
delay(1000);
digitalWrite(testLed, HIGH);
delay(1000);
digitalWrite(testLed, LOW);
}
