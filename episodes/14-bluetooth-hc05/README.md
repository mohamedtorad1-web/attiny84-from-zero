# Episode 14: Bluetooth Control from Your Phone (HC-05)

**Interface:** UART (built-in serial)

## Parts

- ATtiny84 chip (DIP-14)
- HC-05 Bluetooth module
- 1k and 2k resistors
- LED + 220 ohm
- Phone with a Bluetooth serial app

## Wiring

- HC-05 VCC -> 5V, GND -> GND
- HC-05 TXD -> PA2 (RX, pin 11)
- PA1 (TX, pin 12) -> 1k -> HC-05 RXD, with 2k from HC-05 RXD to GND (divides 5V to about 3.3V)
- LED: PA7 via 220 ohm

## Upload

Open [`14-bluetooth-hc05.ino`](14-bluetooth-hc05.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
