#include "actuators/actuator_manager.h"
#include "actuators/fan.h"
#include "actuators/servo_cover.h"
#include "actuators/water_pump.h"
#include "logic/logic_manager.h"
#include <Arduino.h>

void initActuators() {
    initFan();
    initServoCover();
    initWaterPump();
    Serial.println("Tots els actuadors inicialitzats");
}

void controlActuators(float currentTemp, float targetTemp, float currentHum, float targetHum, int currentSoilMoisture, int targetSoilMoisture) {
    applyLogic(currentTemp, targetTemp, currentHum, targetHum, currentSoilMoisture, targetSoilMoisture);
}
