# Episode 7: Buzzer and Melodies with tone()

**Interface:** Digital output (square wave)

## Parts

- ATtiny84 chip (DIP-14)
- Passive buzzer
- Push button

## Wiring

- Buzzer + -> PA0 (pin 13), buzzer - -> GND
- Button: PA3 (pin 10) and GND

## Upload

Open [`07-buzzer-melody.ino`](07-buzzer-melody.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
