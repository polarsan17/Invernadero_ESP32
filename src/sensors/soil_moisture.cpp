#include "sensors/soil_moisture.h"
#include "config/pins.h"
#include <Arduino.h>

void initSoilMoisture() {
    pinMode(SOIL_MOISTURE_PIN, INPUT);
    Serial.println("Sensor humitat sòl inicialitzat");
}

int readSoilMoisture() {
    int value = analogRead(SOIL_MOISTURE_PIN);
    int percentage = map(value, 4095, 0, 0, 100);
    percentage = constrain(percentage, 0, 100);
    return percentage;
}
