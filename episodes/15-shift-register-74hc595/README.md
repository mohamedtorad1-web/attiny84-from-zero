# Episode 15: More Pins with the 74HC595 Shift Register

**Interface:** Serial-to-parallel (shiftOut)

## Parts

- ATtiny84 chip (DIP-14)
- 74HC595 shift register
- 8 LEDs + 8 x 220 ohm
- Jumper wires

## Wiring

- 74HC595 VCC and MR -> 5V, GND and OE -> GND
- DS -> PA0, SHCP -> PA1, STCP -> PA2
- Q0..Q7 -> 8 LEDs, each through 220 ohm to GND

## Upload

Open [`15-shift-register-74hc595.ino`](15-shift-register-74hc595.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
