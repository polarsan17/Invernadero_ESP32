#include <Arduino.h>
#include "blynk/blynk_manager.h"
#include "sensors/sensor_manager.h"
#include "actuators/actuator_manager.h"
#include "control/control.h"

unsigned long lastRead = 0;

void setup() {
    Serial.begin(115200);
    delay(1000);
    
    Serial.println("Iniciant sistema...");
    
    initBlynk();
    initSensors();
    initActuators();
}

void loop() {
    runBlynk();
    
    if (millis() - lastRead >= 2000) {
        lastRead = millis();
        
        SensorData data = readAllSensors();
        
        if (data.isValid) {
            printSensorData(data);
            
            sendToBlynk(0, data.temperature);
            sendToBlynk(1, data.humidity);
            sendToBlynk(4, data.soilMoisture);
            sendToBlynk(5, data.lightIntensity);
            // sendToBlynk(6, data.lightRedBlueRatio);
            sendToBlynk(7, data.waterLevel);
            
            controlActuators(data.temperature, getTargetTemperature(), data.humidity, getTargetHumidity(), data.soilMoisture, getTargetSoilMoisture());
        }
    }
}
