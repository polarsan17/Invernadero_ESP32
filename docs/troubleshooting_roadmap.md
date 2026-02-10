# 🛠️ Solució de Problemes (Troubleshooting) i Millores

Si el sistema no funciona com s'espera, revisa aquesta guia per trobar solucions als problemes més comuns i idees per al futur del projecte.

---

## 🔍 Problemes Comuns

### 1. L'ESP32 no es connecta a la WiFi
*   **Contrasenya incorrecta**: Revisa `include/config/credentials.h`. Assegura't que el SSID i la Password són correctes.
*   **Freqüència de xarxa**: L'ESP32 només és compatible amb xarxes de **2.4 GHz**. No funcionarà amb xarxes que només siguin de 5 GHz.
*   **Senyal feble**: Si l'hivernacle està lluny del router, potser necessites un repetidor.

### 2. Dades de sensors a "0" o incoherents
*   **Connexions fluixes**: Comprova que els cables jumper estiguin ben fixats.
*   **Adreça I2C**: Sensors com el BH1750 usen el bus I2C (Pins 21/22). Revisa que estiguin ben alimentats (3.3V).
*   **DHT22**: Aquest sensor necessita uns segons per estabilitzar-se. Si dona error de lectura, prova de reiniciar la placa.

### 3. La bomba o el ventilador no giren
*   **Alimentació**: Comprova si els actuadors reben prou potència. Moltes vegades l'USB de l'ordinador no té prou corrent per moure una bomba.
*   **Polaritat**: En els motors DC (bomba/ventilador), si els cables estan invertits, giraran al revés o podrien no funcionar segons el controlador.

---

## 🚀 Millores Futures (Roadmap)

Aquestes són algunes idees per portar l'hivernacle al següent nivell:

1.  **🔋 Alimentació Solar**: Afegir un panell solar i una bateria LiPo per fer el sistema 100% autònom.
2.  **📡 Integració amb Home Assistant**: Utilitzar el protocol MQTT per integrar les dades en sistemes domòtics avançats.
3.  **📊 Gràfiques Avançades**: Configurar un servidor local (ex: InfluxDB + Grafana) per analitzar el creixement de les plantes a llarg termini.
4.  **📸 Timelapse**: Afegir una càmera ESP32-CAM per fer fotos cada hora i veure l'evolució de la planta en vídeo.
5.  **🧪 Control de Nutrients**: Automatitzar l'addició de fertilitzants líquids mitjançant bombes peristàltiques.

---

🔙 [Torna al README](../README.md)
