#ifndef CONTROL_H
#define CONTROL_H

void setTargetTemperature(float temp);
float getTargetTemperature();

void setTargetHumidity(float hum);
float getTargetHumidity();

void setTargetSoilMoisture(int moisture);
int getTargetSoilMoisture();

#endif
