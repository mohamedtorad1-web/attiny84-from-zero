/*
  ATtiny84 from Zero - Episode 7: Buzzer and Melodies with tone()
  Interface: Digital output (square wave)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - Buzzer + -> PA0 (pin 13), buzzer - -> GND
    - Button: PA3 (pin 10) and GND
*/

// Press the button to play a short melody.
const int BUZZER = PIN_PA0, BUTTON = PIN_PA3;
const int melody[] = {262, 294, 330, 349, 392, 392, 440, 392};
const int duration[] = {250, 250, 250, 250, 400, 400, 250, 600};

void playMelody() {
  for (int i = 0; i < 8; i++) {
    tone(BUZZER, melody[i], duration[i]);
    delay(duration[i] + 50);
  }
  noTone(BUZZER);
}

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) playMelody();
}
