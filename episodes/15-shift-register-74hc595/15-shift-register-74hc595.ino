/*
  ATtiny84 from Zero - Episode 15: More Pins with the 74HC595 Shift Register
  Interface: Serial-to-parallel (shiftOut)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - 74HC595 VCC and MR -> 5V, GND and OE -> GND
    - DS -> PA0, SHCP -> PA1, STCP -> PA2
    - Q0..Q7 -> 8 LEDs, each through 220 ohm to GND
*/

// Three ATtiny pins control eight LEDs: a running light.
const int DATA = PIN_PA0, CLOCK = PIN_PA1, LATCH = PIN_PA2;

void show(byte pattern) {
  digitalWrite(LATCH, LOW);
  shiftOut(DATA, CLOCK, MSBFIRST, pattern);
  digitalWrite(LATCH, HIGH);     // copy the bits to the outputs
}

void setup() {
  pinMode(DATA, OUTPUT);
  pinMode(CLOCK, OUTPUT);
  pinMode(LATCH, OUTPUT);
}

void loop() {
  for (int i = 0; i < 8; i++) { show(1 << i); delay(100); }
  for (int i = 6; i > 0; i--) { show(1 << i); delay(100); }
}
