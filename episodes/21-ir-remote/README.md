# Episode 21: IR Remote Control

**Interface:** Infrared receiver (decoded pulses)

## Parts

- ATtiny84 chip (DIP-14)
- IR receiver (VS1838B or TSOP38238)
- Any TV-style IR remote (NEC)
- 3 LEDs + 220 ohm

## Wiring

- IR receiver OUT -> PB2 (INT0, pin 5), GND -> GND, VCC -> 5V
- LEDs: PA0, PA1, PA7 (each via 220 ohm)

## Upload

Open [`21-ir-remote.ino`](21-ir-remote.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
