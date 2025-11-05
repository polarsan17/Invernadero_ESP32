#include "logic/fan_logic.h"

int calculateFanSpeed(float currentTemp, float targetTemp) {
    float diff = currentTemp - targetTemp;
    
    if (diff <= 0) {
        return 0;
    }
    
    int speed = (int)(diff * 50);
    if (speed < 100) speed = 100;
    if (speed > 255) speed = 255;
    
    return speed;
}
