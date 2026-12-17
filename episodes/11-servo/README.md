# Episode 11: Controlling a Servo Motor

**Interface:** PWM (servo pulses)

## Parts

- ATtiny84 chip (DIP-14)
- SG90 micro servo
- 10k potentiometer

## Wiring

- Servo brown/black -> GND, red -> 5V, orange/yellow -> PA6 (pin 7)
- Potentiometer wiper -> PA3 (outer legs 5V and GND)

## Upload

Open [`11-servo.ino`](11-servo.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
