# 📱 Configuració del Dashboard Blynk

Aquesta guia detalla com configurar la interfície de control remot de l'hivernacle mitjançant l'aplicació **Blynk IoT**. El sistema utilitza **Pins Virtuals (V-Pins)** per comunicar les dades dels sensors i rebre les ordres de control.

---

## 📊 Datastreams (Pins Virtuals)

Configura els següents *Datastreams* a la teva consola de Blynk per assegurar la compatibilitat amb el firmware.

### 🌡️ Lectura de Sensors (Lectura)
| Pin | Tipus de Widget | Descripció | Rang | Unitat |
| :--- | :--- | :--- | :--- | :--- |
| **V0** | Gauge / Value Display | Temperatura ambient | 0 - 50 | °C |
| **V1** | Gauge / Value Display | Humitat de l'aire | 0 - 100 | % |
| **V4** | Gauge / Value Display | Humitat del sòl | 0 - 100 | % |
| **V5** | Gauge / Value Display | Intensitat de llum | 0 - 10k | Lux |
| **V6** | Value Display | Ràtio Vermell/Blau (AS7341) | 0 - 2 | R/B |
| **V7** | Level Widget / Bar | Nivell d'aigua del dipòsit | 0 - 100 | % |

### 🎯 Paràmetres de l'Hivernacle (Ajustaments)
| Pin | Widget | Descripció | Rang | Per defecte |
| :--- | :--- | :--- | :--- | :--- |
| **V2** | Slider | Temperatura objectiu | 15 - 40 | 30°C |
| **V3** | Slider | Humitat aire objectiu | 30 - 90 | 70% |
| **V8** | Slider | Humitat sòl mínima | 20 - 80 | 60% |

### 🕹️ Modes de Control Manual
| Pin | Widget | Funció | Descripció |
| :--- | :--- | :--- | :--- |
| **V9** | Switch | **Ventilador** | Força l'activació del ventilador (100%). |
| **V10** | Switch | **Sostre** | Obre el servo a 90° manualment. |
| **V11** | Switch | **Reg** | Activa la bomba d'aigua de forma immediata. |

> [!IMPORTANT]
> Quan un interruptor de **Control Manual** està en mode `ON`, el sistema ignora la lògica automàtica de sensors. En apagar-lo (`OFF`), l'hivernacle torna a la gestió automatitzada.

---

## 🛠️ Passos de Configuració

1.  **Crear el Template**: Crea un nou *Template* a Blynk Cloud anomenat `InvernaderoESP32`.
2.  **Afegir Datastreams**: Crea tots els pins virtuals llistats a les taules anteriors (tipus *Integer* o *Double* segons calgui).
3.  **Configurar el Dashboard**:
    *   Afegeix **Gauges** per a la temperatura i humitat.
    *   Utilitza **Sliders** per als valors objectiu (ajusta els "Step" a 1).
    *   Afegeix **Buttons** en mode `Switch` per al control manual.
4.  **Codi d'Autenticació**: Copia el `Template ID` i el `Auth Token` generated al teu fitxer `include/config/credentials.h`.

---

## 💡 Exemple de visualització recomanada

Per a una millor experiència d'usuari, organitza el dashboard de la següent manera:

*   **Secció Superior**: Estat de les plantes (Tª, Humitat Sòl, Nivell Dipòsit).
*   **Secció Central**: Gràfica de valors històrics.
*   **Secció Inferior**: Panell de controls (Sliders d'objectius i botons manuals).

---

🔙 [Torna al README](../README.md)

