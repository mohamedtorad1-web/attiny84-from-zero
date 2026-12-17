# Episode 16: I2C Part 1: 16x2 LCD

**Interface:** I2C (USI)

## Parts

- ATtiny84 chip (DIP-14)
- 16x2 LCD with I2C backpack (PCF8574)
- 10k potentiometer
- 2 x 4.7k resistors (pull-ups)

## Wiring

- LCD GND -> GND, VCC -> 5V
- LCD SDA -> PA6 (pin 7), SCL -> PA4 (pin 9)
- 4.7k from SDA to 5V and 4.7k from SCL to 5V
- Potentiometer wiper -> PA3

## Upload

Open [`16-i2c-lcd.ino`](16-i2c-lcd.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
