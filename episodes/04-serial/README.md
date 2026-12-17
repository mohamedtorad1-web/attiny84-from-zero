# Episode 4: Serial Monitor: Talk to Your ATtiny84

**Interface:** UART (built-in software serial)

## Parts

- ATtiny84 chip (DIP-14)
- USB-TTL serial adapter (5V)
- LED + 220 ohm resistor
- Jumper wires

## Wiring

- USB-TTL RX -> PA1 (TX, pin 12), USB-TTL TX -> PA2 (RX, pin 11), USB-TTL GND -> GND
- LED long leg -> 220 ohm -> PA7 (pin 6), short leg -> GND

## Upload

Open [`04-serial.ino`](04-serial.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
