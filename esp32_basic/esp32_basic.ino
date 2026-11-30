// const int LED = 33;
#define LED 33

void setup() {
pinMode(LED, OUTPUT);

for (int i = 0; i = 9; i++) {
  digitalWrite(LED, HIGH);
  delay(200);
  digitalWrite(LED, LOW);
  delay(1000);
}

Serial.begin(115200);
Serial.println("Hello");

}

void loop() {
delay(1000);

digitalWrite(LED, HIGH);
delay(200);
digitalWrite(LED, LOW);
delay(1000);
}



