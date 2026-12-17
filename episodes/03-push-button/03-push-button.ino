/*
  ATtiny84 from Zero - Episode 3: Push Buttons, Pull-ups and Debouncing
  Interface: Digital input
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - Button: one leg -> PA3 (pin 10), other leg -> GND (uses the internal pull-up)
    - LED long leg -> 220 ohm -> PA7 (pin 6), short leg -> GND
*/

// Each press of the button toggles the LED, with simple debouncing.
const int BUTTON = PIN_PA3, LED = PIN_PA7;
const unsigned long DEBOUNCE_MS = 30;

bool ledOn = false;
int lastReading = HIGH, stableState = HIGH;
unsigned long lastChange = 0;

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);   // pressed = LOW, released = HIGH
  pinMode(LED, OUTPUT);
}

void loop() {
  int reading = digitalRead(BUTTON);
  if (reading != lastReading) lastChange = millis();   // contact bounced
  if (millis() - lastChange > DEBOUNCE_MS && reading != stableState) {
    stableState = reading;
    if (stableState == LOW) {                          // a clean press
      ledOn = !ledOn;
      digitalWrite(LED, ledOn);
    }
  }
  lastReading = reading;
}
