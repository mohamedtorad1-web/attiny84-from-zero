# Episode 20: Single-Wire Sensors: DHT11 and DS18B20 (1-Wire)

**Interface:** Single-wire and 1-Wire

## Parts

- ATtiny84 chip (DIP-14)
- DHT11 sensor
- DS18B20 temperature sensor
- 4.7k resistor
- USB-TTL serial adapter

## Wiring

- DHT11: VCC -> 5V, DATA -> PA0, GND -> GND
- DS18B20: VDD -> 5V, GND -> GND, DQ -> PA3
- 4.7k pull-up resistor between DS18B20 DQ and 5V
- USB-TTL RX -> PA1, GND -> GND

## Upload

Open [`20-dht11-ds18b20.ino`](20-dht11-ds18b20.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
