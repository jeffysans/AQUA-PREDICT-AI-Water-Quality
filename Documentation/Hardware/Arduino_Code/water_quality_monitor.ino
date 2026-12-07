
#include <WiFi.h>
#include <HTTPClient.h>

// AQUA PREDICT - ESP32 Water Quality Monitoring

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// Sensor pins
#define PH_PIN 34
#define TDS_PIN 35
#define TURBIDITY_PIN 32

// Reading interval
unsigned long previousMillis = 0;
const unsigned long interval = 5000;

void setup() {
  Serial.begin(115200);

  Serial.println("AQUA PREDICT");
  Serial.println("Water Quality Monitoring System");

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
  Serial.println(WiFi.localIP());
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    int phRaw = analogRead(PH_PIN);
    int tdsRaw = analogRead(TDS_PIN);
    int turbidityRaw = analogRead(TURBIDITY_PIN);

    Serial.println("-------------------------");
    Serial.print("pH Sensor Raw: ");
    Serial.println(phRaw);

    Serial.print("TDS Sensor Raw: ");
    Serial.println(tdsRaw);

    Serial.print("Turbidity Sensor Raw: ");
    Serial.println(turbidityRaw);

    Serial.println("-------------------------");
  }
}
