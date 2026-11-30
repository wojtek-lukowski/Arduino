int led_R = 11;
int led_G = 10;
int led_B = 9;
int data ;
int current = 0;

void setup() {
pinMode(led_R, OUTPUT);
pinMode(led_G, OUTPUT);
pinMode(led_B, OUTPUT);

Serial.begin(9600);
}

void loop() {

  if (Serial.available() > 0) {
    data = Serial.parseInt();
    if (data) {
      current = data;
    }
  }

  switch(current) {
    case 4:
      digitalWrite(led_R, LOW);
      digitalWrite(led_G, LOW);
      digitalWrite(led_B, LOW);
      break;

    case 1:
      digitalWrite(led_R, HIGH);
      digitalWrite(led_G, LOW);
      digitalWrite(led_B, LOW);
      break;

    case 2:
      digitalWrite(led_R, LOW);
      digitalWrite(led_G, HIGH);
      digitalWrite(led_B, LOW);
      break;

    case 3:
      digitalWrite(led_R, LOW);
      digitalWrite(led_G, LOW);
      digitalWrite(led_B, HIGH);
      break;
  }

}


