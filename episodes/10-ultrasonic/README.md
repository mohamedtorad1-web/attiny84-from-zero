# Episode 10: Measuring Distance with the HC-SR04 Ultrasonic Sensor

**Interface:** Digital pulse timing

## Parts

- ATtiny84 chip (DIP-14)
- HC-SR04 ultrasonic sensor
- Passive buzzer

## Wiring

- HC-SR04 VCC -> 5V, GND -> GND
- TRIG -> PA0 (pin 13), ECHO -> PA3 (pin 10)
- Buzzer + -> PA7 (pin 6), buzzer - -> GND

## Upload

Open [`10-ultrasonic.ino`](10-ultrasonic.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
