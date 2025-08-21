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