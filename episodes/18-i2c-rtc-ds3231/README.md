# Episode 18: I2C Part 3: Real-Time Clock DS3231

**Interface:** I2C (USI)

## Parts

- ATtiny84 chip (DIP-14)
- DS3231 RTC module with coin cell (adult fits the battery)
- USB-TTL serial adapter

## Wiring

- DS3231 VCC -> 5V, GND -> GND, SDA -> PA6 (pin 7), SCL -> PA4 (pin 9)
- USB-TTL RX -> PA1, GND -> GND
- Keep coin cells away from young children

## Upload

Open [`18-i2c-rtc-ds3231.ino`](18-i2c-rtc-ds3231.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
