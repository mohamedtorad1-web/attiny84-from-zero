/*
  ATtiny84 from Zero - Episode 14: Bluetooth Control from Your Phone (HC-05)
  Interface: UART (built-in serial)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - HC-05 VCC -> 5V, GND -> GND
    - HC-05 TXD -> PA2 (RX, pin 11)
    - PA1 (TX, pin 12) -> 1k -> HC-05 RXD, with 2k from HC-05 RXD to GND (divides 5V to about 3.3V)
    - LED: PA7 via 220 ohm
*/

// Send '1' or '0' from your phone to switch the LED.
const int LED = PIN_PA7;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);          // HC-05 default speed
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    if (c == '1') { digitalWrite(LED, HIGH); Serial.println("LED ON"); }
    if (c == '0') { digitalWrite(LED, LOW);  Serial.println("LED OFF"); }
  }
}
