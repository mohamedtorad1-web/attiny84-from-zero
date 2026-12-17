/*
  ATtiny84 from Zero - Episode 16: I2C Part 1: 16x2 LCD
  Interface: I2C (USI)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - LCD GND -> GND, VCC -> 5V
    - LCD SDA -> PA6 (pin 7), SCL -> PA4 (pin 9)
    - 4.7k from SDA to 5V and 4.7k from SCL to 5V
    - Potentiometer wiper -> PA3
*/

// Show the knob position on a 16x2 LCD. The ATtiny84 does I2C with its USI.
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);   // try 0x3F if the screen stays blank

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.print("ATtiny84 + LCD");
}

void loop() {
  int value = analogRead(A3);
  lcd.setCursor(0, 1);
  lcd.print("Knob: ");
  lcd.print(value);
  lcd.print("    ");
  delay(200);
}
