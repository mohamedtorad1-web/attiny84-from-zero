/*
  ATtiny84 from Zero - Episode 8: Light and Temperature Sensors (LDR and LM35)
  Interface: Analog input (sensors)
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - LDR: one leg -> 5V, other leg -> PA0 and through 10k -> GND (voltage divider)
    - LM35 (flat side facing you): left -> 5V, middle -> PA3, right -> GND
    - LED: PA7 via 220 ohm
    - USB-TTL RX -> PA1, GND -> GND
*/

// Night light with the LDR, thermometer with the LM35.
const int LED = PIN_PA7;
const int DARK_LEVEL = 300;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int light = analogRead(A0);
  float tempC = analogRead(A3) * (5.0 / 1023.0) * 100.0;
  digitalWrite(LED, light < DARK_LEVEL ? HIGH : LOW);
  Serial.print("light = ");
  Serial.print(light);
  Serial.print("   temp = ");
  Serial.print(tempC, 1);
  Serial.println(" C");
  delay(500);
}
