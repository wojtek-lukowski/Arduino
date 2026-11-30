int ledPin = 13;
int ledPinExternal = 9;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(ledPinExternal, OUTPUT);

  digitalWrite(ledPin, HIGH);
}

// void loop() {
//   digitalWrite(ledPin, HIGH);
//   delay(100);
//   digitalWrite(ledPin, LOW);
//   delay(100);
//   digitalWrite(ledPin, HIGH);
//   delay(100);
//   digitalWrite(ledPin, LOW);
//   delay(1000);
// }

void loop() {
  // digitalWrite(ledPin, HIGH);
  // delay(20);
  // digitalWrite(ledPin, LOW);
  // delay(1000);

  // for (int i = 0; i <= 256; i++) {
  //     analogWrite(ledPinExternal, i);
  //     delay(5);
  // }

  //   for (int i = 256; i >= 0; i--) {
  //     analogWrite(ledPinExternal, i);
  //     delay(5);
  // }

  // digitalWrite(ledPinExternal, HIGH);
  analogWrite(ledPinExternal, 255);
  delay(100);
  // digitalWrite(ledPinExternal, LOW);
  analogWrite(ledPinExternal, 20);
  delay(100);
  // digitalWrite(ledPinExternal, HIGH);
  analogWrite(ledPinExternal, 255);
  delay(100);
  // digitalWrite(ledPinExternal, LOW);
  analogWrite(ledPinExternal, 2);
  delay(1000);
}
