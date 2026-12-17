/*
  ATtiny84 from Zero - Episode 9: Multitasking with millis() and Interrupts
  Interface: Timers and external interrupt (INT0)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - LED 1: PA0 via 220 ohm
    - LED 2: PA1 via 220 ohm
    - Button: PB2 (INT0, pin 5) and GND
*/

// Two LEDs blink at different speeds without delay(),
// and the INT0 interrupt counts button presses instantly.
const int LED1 = PIN_PA0, LED2 = PIN_PA1, BUTTON = PIN_PB2;
unsigned long last1 = 0, last2 = 0;
volatile unsigned int presses = 0;

void onPress() {
  presses++;
}

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(BUTTON), onPress, FALLING);
}

void loop() {
  unsigned long now = millis();
  if (now - last1 >= 500) { last1 = now; digitalWrite(LED1, !digitalRead(LED1)); }
  if (now - last2 >= 130 + (presses % 5) * 100) { last2 = now; digitalWrite(LED2, !digitalRead(LED2)); }
}
