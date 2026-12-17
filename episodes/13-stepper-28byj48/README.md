# Episode 13: Stepper Motor 28BYJ-48 with ULN2003

**Interface:** Digital output sequence

## Parts

- ATtiny84 chip (DIP-14)
- 28BYJ-48 stepper motor
- ULN2003 driver board
- External 5V supply (recommended)

## Wiring

- ULN2003 IN1 -> PA0, IN2 -> PA1, IN3 -> PA2, IN4 -> PA3
- ULN2003 + -> 5V, - -> GND
- Plug the motor into the driver board

## Upload

Open [`13-stepper-28byj48.ino`](13-stepper-28byj48.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
