#include "DHT.h"

#define DHTTYPE DHT11
#define DHTPIN 2

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float temperature = NAN;
  float humidity = NAN;

  // Boucle jusqu'à obtenir une lecture valide
  while (isnan(temperature) || isnan(humidity)) {
    temperature = dht.readTemperature();
    humidity = dht.readHumidity();

    if (isnan(temperature)) {
      Serial.println("Erreur lecture température, nouvel essai...");
    }
    if (isnan(humidity)) {
      Serial.println("Erreur lecture humidité, nouvel essai...");
    }

    delay(1000); // petite pause avant de réessayer
  }

  // Affichage des valeurs valides
  Serial.print("Température : ");
  Serial.print(temperature);
  Serial.print(" °C, Humidité : ");
  Serial.print(humidity);
  Serial.println(" %");

  delay(2000); // délai avant la prochaine lecture
}
