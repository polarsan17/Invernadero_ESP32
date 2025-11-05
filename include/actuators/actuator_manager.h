#ifndef ACTUATOR_MANAGER_H
#define ACTUATOR_MANAGER_H

#include <Arduino.h>

void initActuators();
void controlActuators(float currentTemp, float targetTemp, float currentHum, float targetHum, int currentSoilMoisture, int targetSoilMoisture);

#endif
