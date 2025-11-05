#ifndef BLYNK_MANAGER_H
#define BLYNK_MANAGER_H

void initBlynk();
void runBlynk();
bool isBlynkConnected();
void sendToBlynk(int vPin, float value);

#endif
