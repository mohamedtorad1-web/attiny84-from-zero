/*
  ATtiny84 from Zero - Episode 23: Sleep Mode and Watchdog: Run on Batteries for Months
  Interface: Power management (sleep + watchdog)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - Battery + -> VCC (pin 1), battery - -> GND (pin 14)
    - LED: PA0 via 220 ohm
    - Button: PB2 (INT0, pin 5) and GND
*/

// Sleep deeply, wake every 8 seconds (watchdog) or on a button press (INT0),
// flash the LED, and go back to sleep. Uses almost no battery while asleep.
#include <avr/sleep.h>
#include <avr/wdt.h>

const int LED = PIN_PA0, BUTTON = PIN_PB2;

ISR(WDT_vect) {}                  // the watchdog only wakes us up
void onButton() {}

void sleepNow() {
  MCUSR = 0;
  ADCSRA &= ~(1 << ADEN);         // ADC off saves power
  wdt_reset();
  WDTCSR |= (1 << WDCE) | (1 << WDE);                 // unlock the watchdog
  WDTCSR = (1 << WDIE) | (1 << WDP3) | (1 << WDP0);   // interrupt every 8 s
  set_sleep_mode(SLEEP_MODE_PWR_DOWN);
  sleep_enable();
  sleep_cpu();                    // zzz...
  sleep_disable();
}

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  attachInterrupt(0, onButton, LOW);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(50);
  digitalWrite(LED, LOW);
  sleepNow();
}
