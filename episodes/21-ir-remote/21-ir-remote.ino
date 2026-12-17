/*
  ATtiny84 from Zero - Episode 21: IR Remote Control
  Interface: Infrared receiver (decoded pulses)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - IR receiver OUT -> PB2 (INT0, pin 5), GND -> GND, VCC -> 5V
    - LEDs: PA0, PA1, PA7 (each via 220 ohm)
*/

// Buttons 1, 2 and 3 on the remote toggle three LEDs.
#define IR_RECEIVE_PIN PIN_PB2
#define TINY_RECEIVER_USE_ARDUINO_ATTACH_INTERRUPT   // use INT0 on PB2
#include <TinyIRReceiver.hpp>

const int LEDS[3] = {PIN_PA0, PIN_PA1, PIN_PA7};
const byte CODES[3] = {0x45, 0x46, 0x47};   // keys 1, 2, 3 on many NEC remotes

void setup() {
  for (int i = 0; i < 3; i++) pinMode(LEDS[i], OUTPUT);
  initPCIInterruptForTinyIRReceiver();
}

void loop() {
  if (decodeTinyIRReceiver()) {
    byte cmd = TinyIRReceiverData.Command;
    for (int i = 0; i < 3; i++)
      if (cmd == CODES[i]) digitalWrite(LEDS[i], !digitalRead(LEDS[i]));
  }
}
