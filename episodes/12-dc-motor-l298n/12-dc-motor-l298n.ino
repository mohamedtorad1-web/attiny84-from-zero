/*
  ATtiny84 from Zero - Episode 12: DC Motors with the L298N Driver
  Interface: PWM + H-bridge
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - L298N ENA -> PA7 (remove the ENA jumper), IN1 -> PA0, IN2 -> PA1
    - Motor -> OUT1 and OUT2
    - Battery + -> L298N 12V input, battery - -> L298N GND and ATtiny GND (shared ground)
    - Potentiometer wiper -> PA3
*/

// Knob in the middle = stop. Left = backward, right = forward.
const int ENA = PIN_PA7, IN1 = PIN_PA0, IN2 = PIN_PA1;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  int value = analogRead(A3) - 512;          // -512 .. +511
  int speed = constrain(abs(value) / 2, 0, 255);
  if (speed < 20) speed = 0;                 // dead zone in the middle
  digitalWrite(IN1, value > 0 ? HIGH : LOW);
  digitalWrite(IN2, value > 0 ? LOW : HIGH);
  analogWrite(ENA, speed);
  delay(20);
}
