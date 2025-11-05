#include "sensors/sensor_manager.h"
#include "sensors/dht_sensor.h"
#include "sensors/soil_moisture.h"
#include "sensors/bh1750_sensor.h"
// #include "sensors/as7341_sensor.h"
#include "sensors/hcsr04_sensor.h"
#include "control/control.h"
#include <Arduino.h>

void initSensors() {
    initDHT();
    initSoilMoisture();
    initBH1750();
    // initAS7341();
    initHCSR04();
    Serial.println("Tots els sensors inicialitzats");
}

SensorData readAllSensors() {
    SensorData data;
    
    data.temperature = readTemperature();
    data.humidity = readHumidity();
    data.soilMoisture = readSoilMoisture();

    data.lightIntensity = readLightIntensity();
    
    // LightQuality quality = readLightQuality();
    // data.lightRed = quality.red;
    // data.lightBlue = quality.blue;
    // data.lightRedBlueRatio = quality.redBlueRatio;
    
    data.waterLevel = readWaterLevel();
    
    data.isValid = !isnan(data.temperature) && !isnan(data.humidity);
    
    return data;
}

void printSensorData(const SensorData& data) {
    if (data.isValid) {
        Serial.print("Temperatura: ");
        Serial.print(data.temperature);
        Serial.print("°C | Humitat: ");
        Serial.print(data.humidity);
        Serial.print("% | Humitat sòl: ");
        Serial.print(data.soilMoisture);
        Serial.print("% | Llum: ");
        Serial.print(data.lightIntensity);
        Serial.print(" lux");
        // Serial.print(" | R/B: ");
        // Serial.print(data.lightRedBlueRatio);
        Serial.print(" | Aigua: ");
        Serial.print(data.waterLevel);
        Serial.print("% | Objectius: ");
        Serial.print(getTargetTemperature());
        Serial.print("°C / ");
        Serial.print(getTargetHumidity());
        Serial.print("% / ");
        Serial.print(getTargetSoilMoisture());
        Serial.println("% sòl");
    } else {
        Serial.println("Error llegint sensors");
    }
}
