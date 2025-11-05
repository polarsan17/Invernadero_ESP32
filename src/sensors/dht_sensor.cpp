#include "sensors/dht_sensor.h"
#include "config/pins.h"
#include <DHT.h>

#define DHTTYPE DHT22

DHT dht(DHT_PIN, DHTTYPE);

void initDHT() {
    dht.begin();
    delay(2000);
    Serial.println("DHT22 inicialitzat");
}

float readTemperature() {
    return dht.readTemperature();
}

float readHumidity() {
    return dht.readHumidity();
}
