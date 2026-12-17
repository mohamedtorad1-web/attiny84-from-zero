/*
  ATtiny84 from Zero - Episode 24: Final Project: Mini Weather Station
  Interface: I2C + single-wire + analog together
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - DHT11 DATA -> PA0
    - LCD SDA -> PA6 (pin 7), SCL -> PA4 (pin 9), with 4.7k pull-ups to 5V
    - LDR divider output -> PA3
    - All modules: VCC -> 5V, GND -> GND
*/

// Temperature, humidity and light level on one screen.
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
DHT dht(PIN_PA0, DHT11);

void setup() {
  lcd.init();
  lcd.backlight();
  dht.begin();
}

void loop() {
  int t = dht.readTemperature();
  int h = dht.readHumidity();
  int light = map(analogRead(A3), 0, 1023, 0, 100);
  lcd.setCursor(0, 0);
  lcd.print("T:"); lcd.print(t); lcd.print("C  H:"); lcd.print(h); lcd.print("%  ");
  lcd.setCursor(0, 1);
  lcd.print("Light: "); lcd.print(light); lcd.print("%   ");
  delay(2000);
}
