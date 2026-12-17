/*
  ATtiny84 from Zero - Episode 10: Measuring Distance with the HC-SR04 Ultrasonic Sensor
  Interface: Digital pulse timing
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - HC-SR04 VCC -> 5V, GND -> GND
    - TRIG -> PA0 (pin 13), ECHO -> PA3 (pin 10)
    - Buzzer + -> PA7 (pin 6), buzzer - -> GND
*/

// A parking sensor: the closer the object, the faster the beeps.
const int TRIG = PIN_PA0, ECHO = PIN_PA3, BUZZER = PIN_PA7;

long readCm() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  long us = pulseIn(ECHO, HIGH, 30000);
  return us / 58;
}

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
}

void loop() {
  long cm = readCm();
  if (cm > 0 && cm < 50) {
    tone(BUZZER, 1500, 60);
    delay(60 + cm * 10);
  } else {
    delay(100);
  }
}
