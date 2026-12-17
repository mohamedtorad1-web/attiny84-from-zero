/*
  ATtiny84 from Zero - Episode 17: I2C Part 2: MPU6050 Motion Sensor
  Interface: I2C (USI)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - MPU6050 VCC -> 5V, GND -> GND
    - SDA -> PA6 (pin 7), SCL -> PA4 (pin 9)
    - Left LED: PA0, right LED: PA1 (each via 220 ohm)
*/

// Tilt the sensor left or right and the matching LED lights up.
#include <Wire.h>

const int MPU = 0x68;
const int LEFT = PIN_PA0, RIGHT = PIN_PA1;

int readAccelX() {
  Wire.beginTransmission(MPU);
  Wire.write(0x3B);                  // ACCEL_XOUT_H register
  Wire.endTransmission(false);
  Wire.requestFrom(MPU, 2);
  return (Wire.read() << 8) | Wire.read();
}

void setup() {
  pinMode(LEFT, OUTPUT);
  pinMode(RIGHT, OUTPUT);
  Wire.begin();
  Wire.beginTransmission(MPU);
  Wire.write(0x6B);                  // power register
  Wire.write(0);                     // wake up
  Wire.endTransmission();
}

void loop() {
  int ax = readAccelX();
  digitalWrite(LEFT, ax < -4000);
  digitalWrite(RIGHT, ax > 4000);
  delay(50);
}
