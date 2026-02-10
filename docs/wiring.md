# 🔌 Esquema de Connexions (Wiring)

Aquest document detalla la connexió de cada sensor i actuador a la placa **ESP32 DevKit V1**. Totes les connexions utilitzen protocols estàndard (I2C, Digital, Analògic).

---

## 📍 Taula de Pins (ESP32)

| Component | Funció | Pin ESP32 | Tipus |
| :--- | :--- | :--- | :--- |
| **DHT22** | Temp/Hum Aire | **4** | Digital (Bus) |
| **BH1750** | Sensor Llum | **21 (SDA) / 22 (SCL)** | I2C |
| **HC-SR04** | Nivell Dipòsit (Trig) | **5** | Digital (Out) |
| **HC-SR04** | Nivell Dipòsit (Echo) | **18** | Digital (In) |
| **Sensor Sòl** | Humitat Substrat | **33** | Analògic (ADC1) |
| **Bomba d'Aigua** | Reg (via Relé/Transistor) | **19** | Digital (Out) |
| **Servo** | Obertura Tapa | **27** | PWM |
| **Ventilador** | Control Aire (Pin A) | **25** | PWM / Digital |
| **Ventilador** | Control Aire (Pin B) | **26** | PWM / Digital |
| **AS7341** | Espectroscòpia (Opcional) | **21 (SDA) / 22 (SCL)** | I2C |

---

## ⚡ Alimentació i Potència

Pots alimentar el sistema mitjançant el port USB de l'ESP32 per a proves, però per a un ús real es recomana:
*   **VCC (5V)**: Alimentació per als actuadors (Servo, Bomba, Ventilador).
*   **3.3V**: Alimentació per als sensors (DHT22, BH1750, AS7341).
*   **GND**: Tots els components han de compartir la mateixa massa (Common Ground).

> [!WARNING]
> La **bomba d'aigua** i el **ventilador** poden requerir més corrent del que l'ESP32 pot subministrar. Utilitza un mòdul de relé o un transistor (TIP120 o Mosfet) amb una font d'alimentació externa si és necessari.

---

## 📝 Diagrama de Blocs

1.  **I2C Bus**: BH1750 + AS7341 connectats als pins 21 i 22 amb cables curts per evitar soroll.
2.  **Actuadors de Potència**: Connectats a pins digitals mitjançant etapes de potència per protegir l'ESP32.
3.  **Sensor d'Ultrasons**: Connectat directament als pins 5 i 18 (alimentat a 5V sol ser més estable).

---

🔙 [Torna al README](../README.md)
