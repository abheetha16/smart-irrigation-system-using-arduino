#include <DHT.h>

#define SOIL_PIN A0
#define WATER_PIN A1
#define RAIN_PIN 2
#define DHT_PIN 3
#define PUMP_LED 8

#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

int soilThreshold = 600;
int waterMinLevel = 200;

float tempThreshold = 28.0;   
float humidityThreshold = 60.0; 

void setup() {
  Serial.begin(9600);

  pinMode(RAIN_PIN, INPUT);
  pinMode(PUMP_LED, OUTPUT);

  dht.begin();

  Serial.println("Smart Irrigation System (Advanced) Started...");
}

void loop() {

  int soilValue = analogRead(SOIL_PIN);
  int waterValue = analogRead(WATER_PIN);
  int rainValue = digitalRead(RAIN_PIN);

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  Serial.println("------ SENSOR DATA ------");

  Serial.print("Soil Moisture: ");
  Serial.println(soilValue);

  Serial.print("Water Level: ");
  Serial.println(waterValue);

  Serial.print("Rain Status: ");                                                                                                                                
  if (rainValue == LOW) Serial.println("RAIN DETECTED");
  else Serial.println("NO RAIN");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  bool soilDry = soilValue > soilThreshold;
  bool noRain = rainValue == HIGH;
  bool waterAvailable = waterValue > waterMinLevel;

  bool hotWeather = temperature > tempThreshold;
  bool lowHumidity = humidity < humidityThreshold;

  bool environmentDemand = hotWeather || lowHumidity;

  if (soilDry && noRain && waterAvailable && environmentDemand) {
    digitalWrite(PUMP_LED, HIGH);
    Serial.println("PUMP STATUS: ON (Smart Irrigation Active)");
  } 
  else {
    digitalWrite(PUMP_LED, LOW);
    Serial.println("PUMP STATUS: OFF");
  }

  Serial.println("-------------------------\n");

  delay(2000);
}