# 🌿 Hivernacle Automatitzat (ESP32)

[![PlatformIO](https://img.shields.io/badge/PlatformIO-orange?style=flat-square&logo=platformio)](https://platformio.org/)
[![Framework](https://img.shields.io/badge/Arduino-00979D?style=flat-square&logo=arduino)](https://www.arduino.cc/)
[![ESP32](https://img.shields.io/badge/ESP32-blue?style=flat-square&logo=espressif)](https://www.espressif.com/)

Controlador intel·ligent per a la gestió d'un hivernacle basat en **ESP32**. El sistema s'encarrega de monitoritzar paràmetres ambientals (temperatura, humitat, llum) i gestionar actuadors per mantenir les plantes en condicions ideals. Tot el control es realitza remotament via **Blynk**.

---

## ✨ Què fa aquest projecte?

*   **Monitorització ambiental:** Lectura de temperatura i humitat (DHT22), llum (BH1750) i humitat del sòl.
*   **Reg intel·ligent:** Activació de la bomba d'aigua segons la necessitat del substrat.
*   **Control del dipòsit:** Sensor d'ultrasons (HC-SR04) per comprovar el nivell d'aigua i protegir la bomba.
*   **Ventilació activa:** Control de temperatura mitjançant un ventilador i un servomotor per a l'obertura de finestres/tapes.
*   **Gestió remota:** Dashboard de Blynk per visualitzar dades en temps real i ajustar paràmetres manualment.

## 🛠️ Maquinari necessari

| Component | Ús |
| :--- | :--- |
| **ESP32 DevKit V1** | Microcontrolador principal. |
| **DHT22** | Sensor de temperatura i humitat de l'aire. |
| **BH1750** | Sensor d'intensitat lumínica (Lux). |
| **HC-SR04** | Nivell del dipòsit d'aigua (Ultrasons). |
| **Sensor humitat sòl** | Mesura de la necessitat de reg. |
| **Bomba d'aigua** | Sistema de reg automàtic. |
| **Servo + Ventilador** | Sistema de control de temperatura. |

> [!NOTE]
> El sensor **AS7341** està integrat en el maquinari però actualment es troba desactivat al codi font per simplificar el sistema durant les proves.

## 🚀 Com començar

### 1. Requisits previs
Necessitaràs tenir instal·lat [VS Code](https://code.visualstudio.com/) amb l'extensió **PlatformIO IDE**.

### 2. Configuració de credencials
Per seguretat, les credencials de xarxa no es pugen al repositori. Has de configurar el fitxer `include/config/credentials.h` amb les teves dades:

```cpp
#define WIFI_SSID "NomDeLaTevaXarxa"
#define WIFI_PASSWORD "Contrasenya"
#define BLYNK_AUTH_TOKEN "TokenDeBlynk"
```

### 3. Instal·lació
1. Clona aquest repositori.
2. Obre la carpeta del projecte amb VS Code.
3. PlatformIO carregarà automàticament les llibreries (Blynk, DHT, Servo, etc.).
4. Connecta el teu ESP32 i fes clic a la icona de la fletxa (**Upload**) a la barra inferior de l'editor.

## 📂 Organització del projecte

*   `src/sensors/`: Lògica de lectura i gestió dels sensors.
*   `src/actuators/`: Control dels components físics (bombes, motors).
*   `src/logic/`: Regles d'automatització del sistema.
*   `include/config/pins.h`: Assignació de pins de l'ESP32.

---

## 📖 Documentació Addicional

Consulta les guies detallades per posar en marxa el sistema:
*   🛒 [**Llista de Materials**](docs/materials.md): Tot el que necessites per muntar el projecte.
*   🔌 [**Esquema de Connexions**](docs/wiring.md): Com connectar físicament cada component.
*   📱 [**Configuració de Blynk**](docs/blynk_config.md): Com configurar el dashboard al mòbil.
*   🛠️ [**Resolució de Problemes**](docs/troubleshooting_roadmap.md): Què fer si falla alguna cosa.

---

## 📄 Llicència i Contribucions

Aquest és un projecte de codi obert. Ets lliure d'utilitzar-lo, modificar-lo i compartir-lo.
*   📜 [**Llicència MIT**](LICENSE): Detalls sobre l'ús del codi.
*   🤝 [**Com contribuir**](CONTRIBUTING.md): Guia per col·laborar en el projecte.
