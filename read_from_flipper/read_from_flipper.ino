
#include <secrets.h>
#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>

const char *ssid = WIFI_SSID;
const char *password = WIFI_KEY;

void setup() {
  Serial.begin(115200);
  
  // 1. Connect to Wi-Fi
  WiFi.begin(ssid, password);
  Serial.print("Connecting to Wi-Fi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected!");
  Serial.println("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  if (Serial.available() > 0) {
    int serialRead = Serial.read();

    // Handle both ASCII ('1'/'0') from Serial Monitor and raw bytes (1/0) from Flipper
    String path = "";
    if (serialRead == '1' || serialRead == 1) {
      path = "/H";
    } else if (serialRead == '0' || serialRead == 0) {
      path = "/L";
    }

    if (path != "" && WiFi.status() == WL_CONNECTED) {
      WiFiClient client;
      HTTPClient http;

      http.begin(client, "192.168.2.229", 80, path);
      int httpResponseCode = http.GET();

      if (httpResponseCode > 0) {
        String payload = http.getString();
        payload.trim();
        // Serial.println(httpResponseCode);
        Serial.println("OK\n");
      } else {
        Serial.print("Error code: ");
        Serial.println(httpResponseCode);
      }

      http.end();
    }
  }
}