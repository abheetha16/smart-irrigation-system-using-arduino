#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

// Pins
int soilPin = A0;
int rainPin = A1;
int waterLevelPin = A3;
int ledPin = 7;

// Thresholds (adjust after testing)
int soilThreshold = 500;
int rainThreshold = 400;
int waterThreshold = 300;

void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(ledPin, OUTPUT);
}

void loop() {

  int soilValue = analogRead(soilPin);
  int rainValue = analogRead(rainPin);
  int waterLevel = analogRead(waterLevelPin);

  float temp = dht.readTemperature();
  float humidity = dht.readHumidity();

  Serial.println("------ SENSOR DATA ------");
  Serial.print("Soil: "); Serial.println(soilValue);
  Serial.print("Rain: "); Serial.println(rainValue);
  Serial.print("Water Level: "); Serial.println(waterLevel);
  Serial.print("Temp: "); Serial.println(temp);
  Serial.print("Humidity: "); Serial.println(humidity);

  // Logic
  if (soilValue > soilThreshold && 
      rainValue > rainThreshold && 
      waterLevel > waterThreshold) {

    Serial.println("Irrigation ON (LED ON)");
    digitalWrite(ledPin, HIGH);  // LED ON

  } else {
    Serial.println("Irrigation OFF (LED OFF)");
    digitalWrite(ledPin, LOW);   // LED OFF
  }

  delay(3000);
}
