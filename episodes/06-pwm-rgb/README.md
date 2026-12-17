# Episode 6: PWM: Fading LEDs and Mixing Colours with an RGB LED

**Interface:** PWM (analogWrite)

## Parts

- ATtiny84 chip (DIP-14)
- Common-cathode RGB LED
- 3 x 220 ohm resistors
- 10k potentiometer

## Wiring

- RGB red -> 220 ohm -> PA7 (pin 6)
- RGB green -> 220 ohm -> PA6 (pin 7)
- RGB blue -> 220 ohm -> PA5 (pin 8)
- RGB common (longest leg) -> GND
- Potentiometer wiper -> PA3 (outer legs to 5V and GND)

## Upload

Open [`06-pwm-rgb.ino`](06-pwm-rgb.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
