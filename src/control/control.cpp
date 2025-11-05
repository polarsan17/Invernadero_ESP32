#include "control/control.h"

float targetTemperature = 30.0;
float targetHumidity = 70.0;
int targetSoilMoisture = 60;

void setTargetTemperature(float temp) {
    targetTemperature = temp;
}

float getTargetTemperature() {
    return targetTemperature;
}

void setTargetHumidity(float hum) {
    targetHumidity = hum;
}

float getTargetHumidity() {
    return targetHumidity;
}

void setTargetSoilMoisture(int moisture) {
    targetSoilMoisture = moisture;
}

int getTargetSoilMoisture() {
    return targetSoilMoisture;
}
