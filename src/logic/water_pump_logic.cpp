#include "logic/water_pump_logic.h"

bool shouldActivatePump(int currentSoilMoisture, int targetSoilMoisture) {
    int diff = targetSoilMoisture - currentSoilMoisture;
    
    if (diff >= 10) {
        return true;
    } else if (diff <= 5) {
        return false;
    }
    
    static bool lastState = false;
    return lastState;
}
