# Episode 3: Push Buttons, Pull-ups and Debouncing

**Interface:** Digital input

## Parts

- ATtiny84 chip (DIP-14)
- Breadboard
- Push button
- LED + 220 ohm resistor
- Jumper wires

## Wiring

- Button: one leg -> PA3 (pin 10), other leg -> GND (uses the internal pull-up)
- LED long leg -> 220 ohm -> PA7 (pin 6), short leg -> GND

## Upload

Open [`03-push-button.ino`](03-push-button.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
