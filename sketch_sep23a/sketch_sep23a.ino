#include <DHT.h>

#define DHTPIN 9        // Pin de datos
#define DHTTYPE DHT11   // o DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();

  if (isnan(t) || isnan(h)) {
    Serial.println("Error de lectura");
    return;
  }

  // Formato simple: temp,hum
  Serial.print(t);
  Serial.print(",");
  Serial.println(h);

  delay(5000); // cada 5 segundos
}
