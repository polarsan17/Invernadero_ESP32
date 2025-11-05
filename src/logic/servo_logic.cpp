#include "logic/servo_logic.h"

int calculateServoAngle(float currentHum, float targetHum) {
    float diff = currentHum - targetHum;
    
    if (diff <= 0) {
        return 90;
    }
    
    if (diff > 5) {
        return 0;
    }
    
    return 90;
}
