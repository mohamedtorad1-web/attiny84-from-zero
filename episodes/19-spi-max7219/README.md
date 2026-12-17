# Episode 19: SPI: 8x8 LED Matrix with the MAX7219

**Interface:** SPI (USI)

## Parts

- ATtiny84 chip (DIP-14)
- MAX7219 8x8 LED matrix module

## Wiring

- MAX7219 VCC -> 5V, GND -> GND
- DIN -> PA5 (DO, pin 8), CLK -> PA4 (SCK, pin 9), CS -> PA3 (pin 10)

## Upload

Open [`19-spi-max7219.ino`](19-spi-max7219.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
