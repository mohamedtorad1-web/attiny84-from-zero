/*
  ATtiny84 from Zero - Episode 1: Meet the ATtiny84 and Program It with an Arduino Uno
  Interface: Digital output + ISP programming
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - ATtiny84 pin 1 (VCC) -> 5V, pin 14 (GND) -> GND
    - Uno D13 -> PA4 (SCK, pin 9), D12 -> PA5 (MISO, pin 8), D11 -> PA6 (MOSI, pin 7), D10 -> RESET (pin 4)
    - 10 uF capacitor from Uno RESET to Uno GND (stops the Uno from resetting)
    - LED long leg -> 220 ohm -> PB2 (pin 5), short leg -> GND
*/

// First program for the ATtiny84: blink an LED on PB2 (physical pin 5).
// Board: ATtiny24/44/84(a) (No bootloader), Chip: ATtiny84, Clock: 8 MHz (internal)
// Programmer: Arduino as ISP. Click "Burn Bootloader" once, then "Upload Using Programmer".
const int LED = PIN_PB2;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);   // LED on
  delay(500);
  digitalWrite(LED, LOW);    // LED off
  delay(500);
}
