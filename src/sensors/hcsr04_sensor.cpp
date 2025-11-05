#include "sensors/hcsr04_sensor.h"
#include "config/pins.h"
#include <HCSR04.h>

#define TANK_HEIGHT 30

HCSR04 hcsr04(HCSR04_TRIG_PIN, HCSR04_ECHO_PIN);

void initHCSR04() {
    Serial.println("Sensor HC-SR04 inicialitzat");
}

int readWaterLevel() {
    float distance = hcsr04.dist();
    
    if (distance < 2 || distance > TANK_HEIGHT) {
        return 0;
    }
    
    int percentage = map(distance, TANK_HEIGHT, 2, 0, 100);
    percentage = constrain(percentage, 0, 100);
    
    return percentage;
}
