const int testLed = 13;
const int externalLed = 9;
const int button = 2;

void setup() {
  pinMode(testLed, OUTPUT);
  pinMode(externalLed, OUTPUT);
  pinMode(button, INPUT);

  digitalWrite(testLed, HIGH);
  // digitalWrite(externalLed, LOW);

}

void loop() {

  // digitalWrite(externalLed, HIGH);

    // if (digitalRead(button) == HIGH) {
    //   digitalWrite(testLed, HIGH);
    // } else {
    //   digitalWrite(testLed, LOW);
    // }

  if (digitalRead(button) == LOW) {
    digitalWrite(externalLed, LOW);
  } else {
    digitalWrite(externalLed, HIGH);
  }
}

