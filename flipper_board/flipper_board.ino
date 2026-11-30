
#include <secrets.h>
#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>

const char *ssid = WIFI_SSID;
const char *password = WIFI_KEY;

bool led_on = false;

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
  // 2. Ensure Wi-Fi is still connected before making a request
  if (WiFi.status() == WL_CONNECTED)
  {
    WiFiClient client;
    HTTPClient http;

    Serial.println(led_on ? "Trying to LED OFF" : "Trying to LED ON");

    // 3. Specify the target URL
    http.begin(client, "192.168.2.229", 80, led_on ? "/L" : "/H");

    // 4. Send the GET request
    int httpResponseCode = http.GET();

    // 5. Check the result
    if (httpResponseCode > 0)
    {
      String payload = http.getString();
      Serial.println(httpResponseCode); // e.g., 200
      Serial.println(payload);          // The response body
    }
    else
    {
      Serial.print("Error code: ");
      Serial.println(httpResponseCode);
    }

    led_on = !led_on;

    // 6. Free resources
    http.end();
  }

  delay(1000); // Wait 10 seconds before repeating
}