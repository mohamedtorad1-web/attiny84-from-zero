# Episode 2: LEDs, Resistors and a Traffic Light

**Interface:** Digital output

## Parts

- ATtiny84 chip (DIP-14)
- Breadboard
- Red, yellow and green LEDs
- 3 x 220 ohm resistors
- Jumper wires

## Wiring

- Red LED long leg -> 220 ohm -> PA0 (pin 13)
- Yellow LED long leg -> 220 ohm -> PA1 (pin 12)
- Green LED long leg -> 220 ohm -> PA2 (pin 11)
- All LED short legs -> GND

## Upload

Open [`02-traffic-light.ino`](02-traffic-light.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
