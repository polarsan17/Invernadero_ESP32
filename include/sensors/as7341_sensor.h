#ifndef AS7341_SENSOR_H
#define AS7341_SENSOR_H

#include <Arduino.h>

struct LightQuality {
    uint16_t red;
    uint16_t blue;
    float redBlueRatio;
};

void initAS7341();
LightQuality readLightQuality();

#endif
