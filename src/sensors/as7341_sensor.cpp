#include "sensors/as7341_sensor.h"
#include <Adafruit_AS7341.h>

Adafruit_AS7341 as7341;

void initAS7341() {
    if (!as7341.begin()) {
        Serial.println("Error inicialitzant AS7341");
        while (1) { delay(10); }
    }
    as7341.setATIME(100);
    as7341.setASTEP(999);
    as7341.setGain(AS7341_GAIN_256X);
    Serial.println("Sensor AS7341 inicialitzat");
}

LightQuality readLightQuality() {
    LightQuality quality;
    uint16_t readings[12];
    
    if (!as7341.readAllChannels(readings)) {
        Serial.println("Error llegint canals AS7341");
        quality.red = 0;
        quality.blue = 0;
        quality.redBlueRatio = 0;
        return quality;
    }
    
    quality.blue = readings[1];
    quality.red = readings[8];
    
    if (quality.blue > 0) {
        quality.redBlueRatio = (float)quality.red / (float)quality.blue;
    } else {
        quality.redBlueRatio = 0;
    }
    
    return quality;
}
