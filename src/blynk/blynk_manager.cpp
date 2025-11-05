#include "config/credentials.h"
#include "blynk/blynk_manager.h"
#include "control/control.h"
#include "control/manual_control.h"
#include "actuators/fan.h"
#include "actuators/servo_cover.h"
#include "actuators/water_pump.h"

#define BLYNK_PRINT Serial

#include <BlynkSimpleEsp32.h>

BLYNK_WRITE(V2) {
    float temp = param.asFloat();
    setTargetTemperature(temp);
    Serial.print("Objectiu temperatura: ");
    Serial.print(temp);
    Serial.println("°C");
}

BLYNK_WRITE(V3) {
    float hum = param.asFloat();
    setTargetHumidity(hum);
    Serial.print("Objectiu humitat: ");
    Serial.print(hum);
    Serial.println("%");
}

BLYNK_WRITE(V8) {
    int soilMoisture = param.asInt();
    setTargetSoilMoisture(soilMoisture);
    Serial.print("Objectiu humitat sòl: ");
    Serial.print(soilMoisture);
    Serial.println("%");
}

BLYNK_WRITE(V9) {
    bool manual = param.asInt();
    setManualFan(manual);
    if (manual) {
        setFanSpeed(255);
        Serial.println("Control manual ventilador activat");
    } else {
        Serial.println("Control automàtic ventilador activat");
    }
}

BLYNK_WRITE(V10) {
    bool manual = param.asInt();
    setManualServo(manual);
    if (manual) {
        setServoAngle(0);
        Serial.println("Control manual servo activat");
    } else {
        setServoAngle(90);
        Serial.println("Control automàtic servo activat");
    }
}

BLYNK_WRITE(V11) {
    bool manual = param.asInt();
    setManualPump(manual);
    if (manual) {
        setWaterPump(true);
        Serial.println("Control manual bomba activat");
    } else {
        Serial.println("Control automàtic bomba activat");
    }
}

void initBlynk() {
    Blynk.begin(BLYNK_AUTH_TOKEN, WIFI_SSID, WIFI_PASSWORD);
    Serial.println("Blynk inicialitzat");
}

void runBlynk() {
    Blynk.run();
}

bool isBlynkConnected() {
    return Blynk.connected();
}

void sendToBlynk(int vPin, float value) {
    Blynk.virtualWrite(vPin, value);
}
