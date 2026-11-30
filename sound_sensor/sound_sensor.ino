int soundPin = A0;
int alarmPin = 9;
int control = 13;
int digitalMotionPin = 7;

void setup() {

pinMode(digitalMotionPin, INPUT);
pinMode(soundPin, INPUT);
pinMode(control, OUTPUT);
pinMode(alarmPin, OUTPUT);
digitalWrite(control, LOW);
Serial.begin(9600);

}

void loop() {

  int motion = digitalRead(digitalMotionPin);
  Serial.println(digitalRead(digitalMotionPin));
  // int mapped = map(sound, -50, 100, 0, 1023);

  if (motion) {
    digitalWrite(control, HIGH);
    digitalWrite(alarmPin, HIGH);
  } else {
    digitalWrite(alarmPin, LOW);
    digitalWrite(control, LOW);
  }

// Serial.println(analogRead(soundPin));
// delay(100);
}
