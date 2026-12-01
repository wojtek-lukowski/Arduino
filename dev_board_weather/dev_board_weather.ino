
#include <secrets.h>
#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>

const char *ssid = WIFI_SSID;
const char *password = WIFI_KEY;

void setup()
{
  Serial.begin(115200);

  // 1. Connect to Wi-Fi
  WiFi.begin(ssid, password);
  Serial.print("Connecting to Wi-Fi");
  while (WiFi.status() != WL_CONNECTED)
  {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected!");
  Serial.println("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop()
{

  if (WiFi.status() == WL_CONNECTED && Serial.available() > 0)
  {
    WiFiClient client;
    HTTPClient http;

    String city = Serial.readStringUntil('\n');
    city.trim();

    String url = "https://portfolio-ai-99cb0016d38f.herokuapp.com/city?city=warszawa";

    http.begin(client, url);

    int httpResponseCode = http.GET();

    if (httpResponseCode > 0)
    {
      String payload = http.getString();
      // Serial.println(httpResponseCode);
      Serial.println(payload); 
    }
    else
    {
      Serial.print("City: ");
      Serial.println(city);
      Serial.print("Error code: ");
      Serial.println(httpResponseCode);
    }

    http.end();
  }

  delay(1000);
}