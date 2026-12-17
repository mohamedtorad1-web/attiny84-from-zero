/*
  ATtiny84 from Zero - Episode 4: Serial Monitor: Talk to Your ATtiny84
  Interface: UART (built-in software serial)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - USB-TTL RX -> PA1 (TX, pin 12), USB-TTL TX -> PA2 (RX, pin 11), USB-TTL GND -> GND
    - LED long leg -> 220 ohm -> PA7 (pin 6), short leg -> GND
*/

// Type "on" or "off" in the Serial Monitor (9600 baud) to control the LED.
// ATTinyCore gives the ATtiny84 a built-in Serial: TX = PA1, RX = PA2.
const int LED = PIN_PA7;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
  Serial.println("Hello from the ATtiny84!");
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    if (cmd == "on") {
      digitalWrite(LED, HIGH);
      Serial.println("LED is ON");
    } else if (cmd == "off") {
      digitalWrite(LED, LOW);
      Serial.println("LED is OFF");
    }
  }
}
