# Control de tira LED con ESP32 y FastLED

> *ESP32 + FastLED demo for a WS2812B LED strip: lights up the first 20 LEDs in blue one by one and then turns them off in the same order. Documentation in Spanish.*

Este proyecto utiliza un **ESP32** y la librería [FastLED](https://github.com/FastLED/FastLED) para controlar una tira LED **WS2812**.  
En este caso, se encienden progresivamente los primeros 20 LEDs en color azul y luego se apagan, creando un efecto simple de iluminación secuencial.

---

## 🚀 Características
- Control de una tira LED **WS2812**.
- Uso de la librería **FastLED** para simplificar la programación.
- Encendido secuencial de los primeros 20 LEDs en color azul.
- Apagado posterior de los mismos LEDs.

---

## 🛠️ Requisitos
- **Placa**: ESP32.
- **Librería**: [FastLED](https://github.com/FastLED/FastLED).
- **Tira LED**: WS2812 con al menos 60 LEDs.
- Fuente de alimentación adecuada para la tira LED.

## Posibles mejoras
- Añadir más efectos de iluminación (arcoíris, transiciones suaves, patrones dinámicos).
- Implementar control remoto vía WiFi/Bluetooth utilizando las capacidades del ESP32.

---

## 📜 Código principal

```
#include <FastLED.h>
#define NUM_LEDS 60
CRGB leds[NUM_LEDS];
int i = 0;

void setup() { 
  FastLED.addLeds<WS2812, 23>(leds, NUM_LEDS); 
}

void loop() {
  for(i=0; i < 20; i++){
    leds[i] = CRGB(0, 0, 100);
    FastLED.show(); 
    delay(200);
  }
  for(i=0; i < 20; i++){
    leds[i] = CRGB::Black;
    FastLED.show();
  }
}
