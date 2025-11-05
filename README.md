# Hivernacle Automatitzat

![Built with PlatformIO](https://img.shields.io/badge/built%20with-PlatformIO-orange.svg)
![Framework Arduino](https://img.shields.io/badge/framework-Arduino-00979D.svg)
![Platform ESP32](https://img.shields.io/badge/platform-ESP32-blue.svg)

Un projecte per a l'automatització d'un petit hivernacle utilitzant un microcontrolador ESP32 i diversos sensors i actuadors. El sistema està integrat amb Blynk per a la monitorització i el control remot.

## Característiques

*   **Monitorització de sensors:**
    *   Temperatura i humitat de l'aire (DHT22)
    *   Humitat del sòl
    *   Intensitat de llum (BH1750)
    *   Nivell d'aigua al dipòsit (HC-SR04)
*   **Control d'actuadors:**
    *   Ventilador per al control de temperatura.
    *   Servo per a l'obertura de la tapa.
    *   Bomba d'aigua per al reg automàtic.
*   **Lògica de control:** Regles bàsiques per mantenir els valors objectiu de temperatura, humitat i humitat del sòl.
*   **Integració amb Blynk:** Visualització de dades i ajust de paràmetres en temps real.

## ⚠️ Avís Important

El sensor de qualitat de llum **AS7341** està **desactivat temporalment** en el codi font actual. Encara que el maquinari estigui connectat, el sistema no l'inicialitzarà ni en llegirà les dades.

## Ús

Aquest projecte està desenvolupat amb [PlatformIO](https://platformio.org/). Per compilar i pujar el codi:

1.  Instal·la [Visual Studio Code](https://code.visualstudio.com/) i l'extensió de [PlatformIO IDE](https://platformio.org/platformio-ide).
2.  Clona aquest repositori.
3.  Assegura't de tenir un fitxer `include/config/credentials.h` amb les teves credencials de Wi-Fi i Blynk.
4.  Connecta la teva placa ESP32 i utilitza les accions de PlatformIO per compilar (`Build`) i pujar (`Upload`) el projecte.
