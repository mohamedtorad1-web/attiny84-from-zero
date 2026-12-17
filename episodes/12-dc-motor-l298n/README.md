# Episode 12: DC Motors with the L298N Driver

**Interface:** PWM + H-bridge

## Parts

- ATtiny84 chip (DIP-14)
- L298N motor driver
- DC motor (3-6 V)
- Battery pack 6-9 V
- 10k potentiometer

## Wiring

- L298N ENA -> PA7 (remove the ENA jumper), IN1 -> PA0, IN2 -> PA1
- Motor -> OUT1 and OUT2
- Battery + -> L298N 12V input, battery - -> L298N GND and ATtiny GND (shared ground)
- Potentiometer wiper -> PA3

## Upload

Open [`12-dc-motor-l298n.ino`](12-dc-motor-l298n.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
