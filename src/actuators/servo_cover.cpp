#include "actuators/servo_cover.h"
#include "config/pins.h"
#include <ESP32Servo.h>

Servo servoCover;

void initServoCover() {
    ESP32PWM::allocateTimer(0);
    ESP32PWM::allocateTimer(1);
    ESP32PWM::allocateTimer(2);
    ESP32PWM::allocateTimer(3);
    servoCover.setPeriodHertz(50);
    servoCover.attach(SERVO_PIN, 500, 2400);
    servoCover.write(90);
    Serial.println("Servo tapa inicialitzat");
}

void setServoAngle(int angle) {
    if (angle < 0) angle = 0;
    if (angle > 180) angle = 180;
    servoCover.write(angle);
    Serial.print("Servo angle: ");
    Serial.println(angle);
}
