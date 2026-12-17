# Episode 24: Final Project: Mini Weather Station

**Interface:** I2C + single-wire + analog together

## Parts

- ATtiny84 chip (DIP-14)
- DHT11
- 16x2 LCD with I2C backpack
- 2 x 4.7k resistors
- LDR + 10k resistor

## Wiring

- DHT11 DATA -> PA0
- LCD SDA -> PA6 (pin 7), SCL -> PA4 (pin 9), with 4.7k pull-ups to 5V
- LDR divider output -> PA3
- All modules: VCC -> 5V, GND -> GND

## Upload

Open [`24-weather-station.ino`](24-weather-station.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
