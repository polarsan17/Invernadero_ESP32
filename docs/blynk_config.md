# Configuració de Blynk

## Pins Virtuals (V Pins)

### Lectura de Sensors

| Pin Virtual | Tipus Widget | Descripció | Rang | Unitat |
|-------------|--------------|------------|------|--------|
| V0 | Gauge / Value Display | Temperatura ambient | 0-50 | °C |
| V1 | Gauge / Value Display | Humitat ambient | 0-100 | % |
| V4 | Gauge / Value Display | Humitat del sòl | 0-100 | % |
| V5 | Gauge / Value Display | Intensitat de llum | 0-10000 | lux |
| V6 | Gauge / Value Display | Ràtio Vermell/Blau | 0-2 | R/B |
| V7 | Gauge / Value Display | Nivell d'aigua dipòsit | 0-100 | % |

### Control (Objectius)

| Pin Virtual | Tipus Widget | Descripció | Rang | Valor Per Defecte |
|-------------|--------------|------------|------|-------------------|
| V2 | Slider | Temperatura objectiu | 15-40°C | 30°C |
| V3 | Slider | Humitat aire objectiu | 30-90% | 70% |
| V8 | Slider | Humitat sòl objectiu | 20-80% | 60% |

### Control Manual

| Pin Virtual | Tipus Widget | Descripció | Acció Manual |
|-------------|--------------|------------|--------------|
| V9 | Button (Switch) | Control manual ventilador | ON = Ventilador al 100% |
| V10 | Button (Switch) | Control manual servo | ON = Servo a 90° |
| V11 | Button (Switch) | Control manual bomba | ON = Bomba activada |

**Nota:** Quan el control manual està activat (ON), l'actuador funciona al màxim i ignora la lògica automàtica. Quan es desactiva (OFF), torna al control automàtic segons els objectius.

## Passos per Configurar

1. Obre l'aplicació Blynk
2. Crea un nou projecte
3. Selecciona dispositiu: ESP32
4. Copia el BLYNK_AUTH_TOKEN al fitxer `credentials.h`
5. Afegeix els widgets segons la taula superior
6. Assigna cada widget al pin virtual corresponent
7. Configura els rangs de valors segons la taula
8. Guarda i executa el projecte

## Exemple de Widget

**Temperatura (V0):**
- Widget: Gauge o Value Display
- Pin: V0
- Rang: 0 a 50
- Frequència de lectura: 1 segon
- Label: "Temperatura"
- Suffix: "°C"

**Temperatura Objectiu (V2):**
- Widget: Slider
- Pin: V2
- Rang: 15 a 40
- Valor inicial: 30
- Label: "Objectiu Temp"
- Suffix: "°C"

**Control Manual Ventilador (V9):**
- Widget: Button
- Pin: V9
- Mode: Switch
- Label: "Manual Fan"
- Text ON: "MANUAL"
- Text OFF: "AUTO"
