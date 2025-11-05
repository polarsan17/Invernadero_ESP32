#include "control/manual_control.h"

bool manualFanEnabled = false;
bool manualServoEnabled = false;
bool manualPumpEnabled = false;

void setManualFan(bool enabled) {
    manualFanEnabled = enabled;
}

bool isManualFanEnabled() {
    return manualFanEnabled;
}

void setManualServo(bool enabled) {
    manualServoEnabled = enabled;
}

bool isManualServoEnabled() {
    return manualServoEnabled;
}

void setManualPump(bool enabled) {
    manualPumpEnabled = enabled;
}

bool isManualPumpEnabled() {
    return manualPumpEnabled;
}
