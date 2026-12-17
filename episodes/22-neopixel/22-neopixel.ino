/*
  ATtiny84 from Zero - Episode 22: Colour LEDs: NeoPixel (WS2812) Rainbow
  Interface: Single-wire timed data (WS2812)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - NeoPixel 5V -> 5V, GND -> GND, 1000 uF capacitor across 5V and GND
    - DIN -> 330 ohm -> PA7 (pin 6)
    - Potentiometer wiper -> PA3
*/

// A rainbow that spins around the ring. The knob sets the brightness.
#include <tinyNeoPixel.h>

const int PIXELS = 8;
tinyNeoPixel ring(PIXELS, PIN_PA7, NEO_GRB + NEO_KHZ800);
uint16_t start = 0;

void setup() {
  ring.begin();
}

void loop() {
  ring.setBrightness(map(analogRead(A3), 0, 1023, 5, 150));
  for (int i = 0; i < PIXELS; i++) {
    uint16_t hue = start + i * (65536L / PIXELS);
    ring.setPixelColor(i, ring.ColorHSV(hue));
  }
  ring.show();
  start += 512;
  delay(20);
}
