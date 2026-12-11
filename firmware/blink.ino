#include <tinyNeoPixel.h>

#define LED_PIN PIN_PA6
#define NUM_LEDS 1

tinyNeoPixel led = tinyNeoPixel(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  led.begin();
  led.show();
}

void loop() {
  led.setPixelColor(0, led.Color(30, 0, 50));
  led.show();
  delay(500);

  led.setPixelColor(0, led.Color(0, 0, 0));
  led.show();
  delay(500);
}
