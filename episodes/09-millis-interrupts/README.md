# Episode 9: Multitasking with millis() and Interrupts

**Interface:** Timers and external interrupt (INT0)

## Parts

- ATtiny84 chip (DIP-14)
- 2 LEDs + 220 ohm
- Push button

## Wiring

- LED 1: PA0 via 220 ohm
- LED 2: PA1 via 220 ohm
- Button: PB2 (INT0, pin 5) and GND

## Upload

Open [`09-millis-interrupts.ino`](09-millis-interrupts.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
