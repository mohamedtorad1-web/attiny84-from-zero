# Episode 5: Analog Input: Reading a Potentiometer

**Interface:** Analog input (ADC)

## Parts

- ATtiny84 chip (DIP-14)
- 10k potentiometer
- USB-TTL serial adapter
- Jumper wires

## Wiring

- Potentiometer outer legs -> 5V and GND, middle leg (wiper) -> PA3 (pin 10)
- USB-TTL RX -> PA1 (pin 12), USB-TTL GND -> GND

## Upload

Open [`05-potentiometer.ino`](05-potentiometer.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
