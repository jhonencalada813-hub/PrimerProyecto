#include "DHT.h"

// Pin y tipo de sensor
#define DHTPIN 2       // Pin 2 para datos
#define DHTTYPE DHT11  // Modelo DHT11

// Crear objeto DHT
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  Serial.println("Iniciando sensor DHT11...");
  dht.begin();
}

void loop() {
  delay(2000); // El DHT11 solo permite 1 lectura cada ~2 segundos

  float humedad = dht.readHumidity();       // Humedad %
  float temperatura = dht.readTemperature(); // Temperatura °C

  if (isnan(humedad) || isnan(temperatura)) {
    Serial.println("Error al leer el sensor DHT11");
    return;
  }

  Serial.print("Humedad: ");
  Serial.print(humedad);
  Serial.print(" %\t");

  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.println(" °C");
}
