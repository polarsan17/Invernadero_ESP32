#include "actuators/water_pump.h"
#include "config/pins.h"
#include <Arduino.h>

void initWaterPump() {
    pinMode(WATER_PUMP_PIN, OUTPUT);
    digitalWrite(WATER_PUMP_PIN, LOW);
    Serial.println("Bomba d'aigua inicialitzada");
}

void setWaterPump(bool state) {
    digitalWrite(WATER_PUMP_PIN, state ? HIGH : LOW);
}
