# Episode 17: I2C Part 2: MPU6050 Motion Sensor

**Interface:** I2C (USI)

## Parts

- ATtiny84 chip (DIP-14)
- MPU6050 module (GY-521)
- 2 LEDs + 220 ohm

## Wiring

- MPU6050 VCC -> 5V, GND -> GND
- SDA -> PA6 (pin 7), SCL -> PA4 (pin 9)
- Left LED: PA0, right LED: PA1 (each via 220 ohm)

## Upload

Open [`17-i2c-mpu6050.ino`](17-i2c-mpu6050.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
