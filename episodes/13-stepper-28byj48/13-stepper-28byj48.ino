/*
  ATtiny84 from Zero - Episode 13: Stepper Motor 28BYJ-48 with ULN2003
  Interface: Digital output sequence
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - ULN2003 IN1 -> PA0, IN2 -> PA1, IN3 -> PA2, IN4 -> PA3
    - ULN2003 + -> 5V, - -> GND
    - Plug the motor into the driver board
*/

// Turn one full revolution forward, then one backward.
const int COIL[4] = {PIN_PA0, PIN_PA1, PIN_PA2, PIN_PA3};
const byte SEQ[4] = {0b0011, 0b0110, 0b1100, 0b1001};   // full steps
const int STEPS_PER_TURN = 2048;

void stepOnce(int s) {
  for (int c = 0; c < 4; c++) digitalWrite(COIL[c], (SEQ[s & 3] >> c) & 1);
  delay(3);
}

void setup() {
  for (int c = 0; c < 4; c++) pinMode(COIL[c], OUTPUT);
}

void loop() {
  for (int i = 0; i < STEPS_PER_TURN; i++) stepOnce(i);
  delay(500);
  for (int i = STEPS_PER_TURN; i > 0; i--) stepOnce(i);
  delay(500);
}
