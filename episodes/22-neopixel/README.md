# Episode 22: Colour LEDs: NeoPixel (WS2812) Rainbow

**Interface:** Single-wire timed data (WS2812)

## Parts

- ATtiny84 chip (DIP-14)
- WS2812 LED ring or strip (8 LEDs)
- 330 ohm resistor
- 1000 uF capacitor
- 10k potentiometer

## Wiring

- NeoPixel 5V -> 5V, GND -> GND, 1000 uF capacitor across 5V and GND
- DIN -> 330 ohm -> PA7 (pin 6)
- Potentiometer wiper -> PA3

## Upload

Open [`22-neopixel.ino`](22-neopixel.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
