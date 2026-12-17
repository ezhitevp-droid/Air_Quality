
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Air Quality Monitor"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

// ESP32 pins
#define MQ135_PIN 34
#define BUZZER_PIN 25
#define GREEN_LED 18
#define RED_LED 19

// Adjust after testing and calibration
#define SAFE_LIMIT 1800
#define DANGER_LIMIT 2500

// Alert cooldown: 60 seconds
const unsigned long ALERT_COOLDOWN = 60000;

unsigned long lastAlertTime = 0;

int gasValue = 0;
bool alertActive = false;

String airStatus = "Initializing";

BlynkTimer timer;

// Read air quality sensor
void readAirQuality() {

  gasValue = analogRead(MQ135_PIN);

  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);

  if (gasValue < SAFE_LIMIT) {

    airStatus = "GOOD";
    alertActive = false;

    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RED_LED, LOW);
    digitalWrite(BUZZER_PIN, LOW);

  }

  else if (gasValue < DANGER_LIMIT) {

    airStatus = "MODERATE";
    alertActive = false;

    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(BUZZER_PIN, LOW);

  }

  else {

    airStatus = "POOR - ALERT";
    alertActive = true;

    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    // Send notification with cooldown
    if (millis() - lastAlertTime >= ALERT_COOLDOWN) {

      Blynk.logEvent(
        "air_quality_alert",
        "Warning! Gas sensor reading has crossed the configured threshold."
      );

      lastAlertTime = millis();
    }
  }

  // Update Blynk dashboard
  Blynk.virtualWrite(V0, gasValue);
  Blynk.virtualWrite(V1, airStatus);
  Blynk.virtualWrite(V2, alertActive ? 1 : 0);
}

void setup() {

  Serial.begin(115200);

  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(RED_LED, LOW);

  analogReadResolution(12);

  Serial.println("Air Quality Monitoring System");

  WiFi.begin(ssid, pass);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  timer.setInterval(2000L, readAirQuality);
}

void loop() {

  Blynk.run();
  timer.run();
}
