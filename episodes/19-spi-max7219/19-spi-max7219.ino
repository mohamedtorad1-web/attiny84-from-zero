/*
  ATtiny84 from Zero - Episode 19: SPI: 8x8 LED Matrix with the MAX7219
  Interface: SPI (USI)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - MAX7219 VCC -> 5V, GND -> GND
    - DIN -> PA5 (DO, pin 8), CLK -> PA4 (SCK, pin 9), CS -> PA3 (pin 10)
*/

// Draw a smiley face on the 8x8 matrix. On the ATtiny84, SPI data OUT is DO = PA5.
#include <SPI.h>

const int CS = PIN_PA3;
const byte SMILE[8] = {0x3C, 0x42, 0xA5, 0x81, 0xA5, 0x99, 0x42, 0x3C};

void sendCmd(byte reg, byte value) {
  digitalWrite(CS, LOW);
  SPI.transfer(reg);
  SPI.transfer(value);
  digitalWrite(CS, HIGH);
}

void setup() {
  pinMode(CS, OUTPUT);
  SPI.begin();
  sendCmd(0x09, 0x00);   // no decoding
  sendCmd(0x0A, 0x03);   // brightness
  sendCmd(0x0B, 0x07);   // scan all 8 rows
  sendCmd(0x0C, 0x01);   // wake up
  sendCmd(0x0F, 0x00);   // display test off
}

void loop() {
  for (int row = 0; row < 8; row++) sendCmd(row + 1, SMILE[row]);
  delay(1000);
}
