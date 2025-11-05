#ifndef SENSOR_MANAGER_H
#define SENSOR_MANAGER_H

#include <Arduino.h>

struct SensorData {
    float temperature;
    float humidity;
    int soilMoisture;
    float lightIntensity;
    // uint16_t lightRed;
    // uint16_t lightBlue;
    // float lightRedBlueRatio;
    int waterLevel;
    bool isValid;
};

void initSensors();
SensorData readAllSensors();
void printSensorData(const SensorData& data);

#endif
