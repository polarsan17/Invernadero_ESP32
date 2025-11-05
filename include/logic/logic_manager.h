#ifndef LOGIC_MANAGER_H
#define LOGIC_MANAGER_H

#include <Arduino.h>

void applyLogic(float currentTemp, float targetTemp, float currentHum, float targetHum, int currentSoilMoisture, int targetSoilMoisture);

#endif
