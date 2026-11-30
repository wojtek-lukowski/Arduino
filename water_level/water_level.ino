
int water_sensor = A0;
int water_sensor_power = 7;
int led_R = 11;
int led_G = 10;
int led_B = 9;


void setup() {

pinMode(water_sensor, INPUT);
pinMode(water_sensor_power, OUTPUT);
pinMode(led_R, OUTPUT);
pinMode(led_G, OUTPUT);
pinMode(led_B, OUTPUT);

digitalWrite(water_sensor_power, LOW);

Serial.begin(9600);

}

void loop() {

  int level = readWaterLevel();
  Serial.println(level);

  if (level > 140) {
    digitalWrite(led_B, LOW);
    digitalWrite(led_G, LOW);
    digitalWrite(led_R, HIGH);
  } else if (level > 100 && level < 140) {
    digitalWrite(led_B, LOW);
    digitalWrite(led_G, HIGH);
    digitalWrite(led_R, LOW);
  } else if (level < 100) {
    digitalWrite(led_B, HIGH);
    digitalWrite(led_G, LOW);
    digitalWrite(led_R, LOW);
  }

  delay(100);

}

int readWaterLevel() {
  digitalWrite(water_sensor_power, HIGH);
  delay(10);
  int  water_level = analogRead(water_sensor);
  digitalWrite(water_sensor_power, LOW);
  return water_level;
}

