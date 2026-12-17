/*
  ATtiny84 from Zero - Episode 11: Controlling a Servo Motor
  Interface: PWM (servo pulses)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - Servo brown/black -> GND, red -> 5V, orange/yellow -> PA6 (pin 7)
    - Potentiometer wiper -> PA3 (outer legs 5V and GND)
*/

// The servo arm follows the knob. Uses the servo library built into ATTinyCore.
#include <Servo_ATTinyCore.h>

const int SERVO_PIN = PIN_PA6;
Servo myServo;

void setup() {
  myServo.attach(SERVO_PIN);
}

void loop() {
  int angle = map(analogRead(A3), 0, 1023, 0, 180);
  myServo.write(angle);
  delay(15);
}
