
#include <secrets.h>
#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <WiFiClientSecure.h>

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

  if (WiFi.status() == WL_CONNECTED)
  {
    WiFiClientSecure client;
    client.setInsecure();
    HTTPClient http;
    http.setTimeout(15000);


    if (Serial.available() > 0) {

    String city = Serial.readStringUntil('\n');
    String cleanCity = "";

    for (int i = 0; i < city.length(); i++) {
      char c = city[i];
      // Only allow standard printable ASCII characters (letters, spaces, hyphens)
      if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ' || c == '-') {
        cleanCity += c;
      }
    }

    if (!cleanCity || cleanCity.length() < 2) {
      Serial.println("ERR:  "+cleanCity);
      return; // Do not send a broken request to Heroku
    }

    // URL-encode spaces just in case (e.g., "New York" -> "New%20York")
    cleanCity.replace(" ", "%20");


    String url = "https://portfolio-ai-99cb0016d38f.herokuapp.com/flipper/city?city="+cleanCity;

    http.begin(client, url);

    int httpResponseCode = http.GET();

    if (httpResponseCode == HTTP_CODE_OK)
    {
      int bytesWritten = http.writeToStream(&Serial);
      // String payload = http.getString();
      // Serial.println(httpResponseCode);
      // Serial.println(payload);
    }
    else
    {
      Serial.print("Error code: ");
      Serial.println(httpResponseCode);
    }

    http.end();
    }
  }

  delay(1000);
}