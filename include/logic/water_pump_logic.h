#ifndef WATER_PUMP_LOGIC_H
#define WATER_PUMP_LOGIC_H

#include <Arduino.h>

bool shouldActivatePump(int currentSoilMoisture, int targetSoilMoisture);

#endif
