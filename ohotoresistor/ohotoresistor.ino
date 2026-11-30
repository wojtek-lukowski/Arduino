int photoResistor = A0;
int led_R = 11;
int led_G = 10;
int led_B = 9;

void setup() {

pinMode(photoResistor, INPUT);
pinMode(led_R, OUTPUT);
pinMode(led_G, OUTPUT);
pinMode(led_B, OUTPUT);
Serial.begin(9600);

}

void loop() {

  const int light = analogRead(photoResistor);

  Serial.println(light);

  analogWrite(led_B, 0);

  for (int i = 0; i <256; i++) {
    analogWrite(led_R, i);
    analogWrite(led_G, 256 - i);
    delay(10);
  }

  for (int i = 0; i <256; i++) {
    analogWrite(led_G, i);
    analogWrite(led_R, 256 - i);
    delay(10);
  }





  // if (light < 600) {
  //   digitalWrite(led_1, LOW); //B
  //   digitalWrite(led_2, LOW); //G
  //   digitalWrite(led_3, HIGH); //R
  // } else if (light > 700) {
  //   digitalWrite(led_1, HIGH); //B
  //   digitalWrite(led_2, LOW); //G
  //   digitalWrite(led_3, LOW); //R
  // } else {
  //   digitalWrite(led_1, LOW); //B
  //   digitalWrite(led_2, HIGH); //G
  //   digitalWrite(led_3, LOW); //R
  // };
  // delay(200);

}

