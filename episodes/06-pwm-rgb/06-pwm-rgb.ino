/*
  ATtiny84 from Zero - Episode 6: PWM: Fading LEDs and Mixing Colours with an RGB LED
  Interface: PWM (analogWrite)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - RGB red -> 220 ohm -> PA7 (pin 6)
    - RGB green -> 220 ohm -> PA6 (pin 7)
    - RGB blue -> 220 ohm -> PA5 (pin 8)
    - RGB common (longest leg) -> GND
    - Potentiometer wiper -> PA3 (outer legs to 5V and GND)
*/

// Turn the knob to travel around the colour wheel.
// PWM pins on the ATtiny84: PB2, PA7, PA6, PA5.
const int R = PIN_PA7, G = PIN_PA6, B = PIN_PA5;

void setColor(int r, int g, int b) {
  analogWrite(R, r);
  analogWrite(G, g);
  analogWrite(B, b);
}

void setup() {}

void loop() {
  int hue = map(analogRead(A3), 0, 1023, 0, 767);
  int seg = hue / 256, f = hue % 256;
  if (seg == 0) setColor(255 - f, f, 0);        // red -> green
  else if (seg == 1) setColor(0, 255 - f, f);   // green -> blue
  else setColor(f, 0, 255 - f);                 // blue -> red
  delay(10);
}
