# Episode 1: Meet the ATtiny84 and Program It with an Arduino Uno

**Interface:** Digital output + ISP programming

## Parts

- ATtiny84 chip (DIP-14)
- Arduino Uno (used as the programmer)
- 10 uF capacitor
- LED + 220 ohm resistor
- Breadboard and jumper wires

## Wiring

- ATtiny84 pin 1 (VCC) -> 5V, pin 14 (GND) -> GND
- Uno D13 -> PA4 (SCK, pin 9), D12 -> PA5 (MISO, pin 8), D11 -> PA6 (MOSI, pin 7), D10 -> RESET (pin 4)
- 10 uF capacitor from Uno RESET to Uno GND (stops the Uno from resetting)
- LED long leg -> 220 ohm -> PB2 (pin 5), short leg -> GND

## Upload

Open [`01-blink.ino`](01-blink.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
