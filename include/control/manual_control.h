#ifndef MANUAL_CONTROL_H
#define MANUAL_CONTROL_H

#include <Arduino.h>

void setManualFan(bool enabled);
bool isManualFanEnabled();

void setManualServo(bool enabled);
bool isManualServoEnabled();

void setManualPump(bool enabled);
bool isManualPumpEnabled();

#endif
