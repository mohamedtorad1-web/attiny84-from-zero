/*
  ATtiny84 from Zero - Episode 18: I2C Part 3: Real-Time Clock DS3231
  Interface: I2C (USI)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - DS3231 VCC -> 5V, GND -> GND, SDA -> PA6 (pin 7), SCL -> PA4 (pin 9)
    - USB-TTL RX -> PA1, GND -> GND
    - Keep coin cells away from young children
*/

// Read the time from the DS3231 registers and print it every second.
#include <Wire.h>

const int RTC = 0x68;

byte bcd2dec(byte v) { return (v >> 4) * 10 + (v & 0x0F); }

void setup() {
  Wire.begin();
  Serial.begin(9600);
}

void loop() {
  Wire.beginTransmission(RTC);
  Wire.write(0x00);                  // start at the seconds register
  Wire.endTransmission();
  Wire.requestFrom(RTC, 3);
  byte s = bcd2dec(Wire.read());
  byte m = bcd2dec(Wire.read());
  byte h = bcd2dec(Wire.read() & 0x3F);
  Serial.print(h); Serial.print(':');
  Serial.print(m); Serial.print(':');
  Serial.println(s);
  delay(1000);
}
