#include "sensors/bh1750_sensor.h"
#include <BH1750.h>
#include <Wire.h>

BH1750 lightMeter(0x23);

void initBH1750() {
    Wire.begin();
    if (lightMeter.begin(BH1750::CONTINUOUS_HIGH_RES_MODE)) {
        Serial.println("Sensor BH1750 inicialitzat");
    } else {
        Serial.println("Error inicialitzant BH1750");
    }
}

float readLightIntensity() {
    if (lightMeter.measurementReady()) {
        float lux = lightMeter.readLightLevel();
        return lux;
    }
    return 0;
}
