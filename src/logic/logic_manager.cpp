#include "logic/logic_manager.h"
#include "logic/fan_logic.h"
#include "logic/servo_logic.h"
#include "logic/water_pump_logic.h"
#include "control/manual_control.h"
#include "actuators/fan.h"
#include "actuators/servo_cover.h"
#include "actuators/water_pump.h"

void applyLogic(float currentTemp, float targetTemp, float currentHum, float targetHum, int currentSoilMoisture, int targetSoilMoisture) {
    if (!isManualFanEnabled()) {
        int fanSpeed = calculateFanSpeed(currentTemp, targetTemp);
        setFanSpeed(fanSpeed);
    }
    
    if (!isManualServoEnabled()) {
        int servoAngle = calculateServoAngle(currentHum, targetHum);
        setServoAngle(servoAngle);
    }
    
    if (!isManualPumpEnabled()) {
        bool pumpState = shouldActivatePump(currentSoilMoisture, targetSoilMoisture);
        setWaterPump(pumpState);
    }
}
