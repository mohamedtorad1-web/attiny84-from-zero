/*
  ATtiny84 from Zero - Episode 5: Analog Input: Reading a Potentiometer
  Interface: Analog input (ADC)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - Potentiometer outer legs -> 5V and GND, middle leg (wiper) -> PA3 (pin 10)
    - USB-TTL RX -> PA1 (pin 12), USB-TTL GND -> GND
*/

// Read a potentiometer on PA3 (analog channel A3) and print the voltage.
void setup() {
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(A3);                 // 0..1023
  float volts = raw * (5.0 / 1023.0);
  Serial.print("raw = ");
  Serial.print(raw);
  Serial.print("   volts = ");
  Serial.println(volts, 2);
  delay(300);
}
