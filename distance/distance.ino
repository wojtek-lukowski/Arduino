int trigger = 12;
int echo = 14;
int led_R = 1;
int led_G = 10;
int led_B = 9;


void setup() {

pinMode(trigger, OUTPUT);
pinMode(echo, INPUT);
pinMode(led_R, OUTPUT);
pinMode(led_G, OUTPUT);
pinMode(led_B, OUTPUT);

digitalWrite(trigger, LOW);

Serial.begin(115200);
Serial.println("Hello");

}

void loop() {

  delay(1000);
  int distance = readDistance();
  Serial.println(distance);

  if (distance > 50) {
    digitalWrite(led_B, LOW);
    digitalWrite(led_G, LOW);
    digitalWrite(led_R, LOW);
    // buzzerAlarm(false);
  } else if (distance > 10 && distance < 50) {
    digitalWrite(led_B, LOW);
    digitalWrite(led_G, HIGH);
    digitalWrite(led_R, LOW);
    // buzzerAlarm(false);
  } else if (distance < 10) {
    digitalWrite(led_B, LOW);
    digitalWrite(led_G, LOW);
    digitalWrite(led_R, HIGH);
    // buzzerAlarm(true);
  }

  delay(100);

}

int readDistance() {
  digitalWrite(trigger, HIGH);
  delay(10);
  digitalWrite(trigger, LOW);
  int  duration = pulseIn(echo, HIGH);
  return (duration * .0343) / 2;
}

// void buzzerAlarm(bool alarm) {
//   if (alarm) {
//     digitalWrite(buzzer, HIGH);
//     delay(100);
//     digitalWrite(buzzer, LOW);
//     delay(50);
//   } else {
//     digitalWrite(buzzer, LOW);
//   }
// }

