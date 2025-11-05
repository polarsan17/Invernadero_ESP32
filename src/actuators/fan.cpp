#include "actuators/fan.h"
#include "config/pins.h"
#include <Arduino.h>

#define PWM_CHANNEL 8
#define PWM_FREQ 5000
#define PWM_RESOLUTION 8

void initFan() {
    pinMode(FAN_INA, OUTPUT);
    pinMode(FAN_INB, OUTPUT);
    
    ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RESOLUTION);
    ledcAttachPin(FAN_INA, PWM_CHANNEL);
    
    digitalWrite(FAN_INB, LOW);
    
    Serial.println("Ventilador inicialitzat");
}

void setFanSpeed(int speed) {
    if (speed < 0) speed = 0;
    if (speed > 255) speed = 255;
    
    if (speed == 0) {
        ledcWrite(PWM_CHANNEL, 0);
    } else {
        ledcWrite(PWM_CHANNEL, speed);
    }
}
