
#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT22

#define LED_PIN 13
#define TEMP_LIMIT 30.0

DHT dht(DHTPIN, DHTTYPE);

// Timer variables
unsigned long previousSensorTime = 0;
unsigned long previousStatusTime = 0;

// Different time intervals
const unsigned long SENSOR_INTERVAL = 2000;
const unsigned long STATUS_INTERVAL = 1000;

float temperature = 0.0;
bool sensorValid = false;

void setup() {

  Serial.begin(9600);

  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  dht.begin();

  Serial.println("Non-Blocking Temperature Monitoring");
}

void loop() {

  unsigned long currentTime = millis();

  // Task 1: Read temperature every 2 seconds
  if (currentTime - previousSensorTime >= SENSOR_INTERVAL) {

    previousSensorTime = currentTime;

    float newTemperature = dht.readTemperature();

    if (!isnan(newTemperature)) {

      temperature = newTemperature;
      sensorValid = true;

      if (temperature >= TEMP_LIMIT) {
        digitalWrite(LED_PIN, HIGH);
      }
      else {
        digitalWrite(LED_PIN, LOW);
      }

    } else {

      sensorValid = false;
      digitalWrite(LED_PIN, LOW);
    }
  }

  // Task 2: Print status every 1 second
  if (currentTime - previousStatusTime >= STATUS_INTERVAL) {

    previousStatusTime = currentTime;

    if (sensorValid) {

      Serial.print("Temperature: ");
      Serial.print(temperature);
      Serial.println(" C");

    } else {

      Serial.println("Waiting for valid sensor reading...");
    }
  }
}
