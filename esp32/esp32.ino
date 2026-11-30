
#define LIGHT 26
int count = 0;

void setup() {
  pinMode(LIGHT, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(LIGHT,  HIGH);
  Serial.println(count);
  count++;
  delay(500);
  digitalWrite(LIGHT,  LOW);
  delay(500);
  // float humidity = dht.readHumidity();
  // float temperature = dht.readTemperature();
  // Serial.println("Temperature: ");
  // Serial.println(temperature);
  // Serial.println("Humidity: ");
  // Serial.println(humidity);
  // digitalWrite(LIGHT,  LOW);
  // delay(3000);
}


