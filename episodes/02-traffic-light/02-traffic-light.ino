/*
  ATtiny84 from Zero - Episode 2: LEDs, Resistors and a Traffic Light
  Interface: Digital output
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - Red LED long leg -> 220 ohm -> PA0 (pin 13)
    - Yellow LED long leg -> 220 ohm -> PA1 (pin 12)
    - Green LED long leg -> 220 ohm -> PA2 (pin 11)
    - All LED short legs -> GND
*/

// A traffic light with three LEDs on port A.
const int RED = PIN_PA0, YELLOW = PIN_PA1, GREEN = PIN_PA2;

void showLight(int red, int yellow, int green, unsigned long ms) {
  digitalWrite(RED, red);
  digitalWrite(YELLOW, yellow);
  digitalWrite(GREEN, green);
  delay(ms);
}

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
}

void loop() {
  showLight(HIGH, LOW, LOW, 3000);   // stop
  showLight(HIGH, HIGH, LOW, 1000);  // get ready
  showLight(LOW, LOW, HIGH, 3000);   // go
  showLight(LOW, HIGH, LOW, 1000);   // slow down
}
