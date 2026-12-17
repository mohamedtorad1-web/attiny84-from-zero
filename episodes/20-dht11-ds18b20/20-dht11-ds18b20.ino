/*
  ATtiny84 from Zero - Episode 20: Single-Wire Sensors: DHT11 and DS18B20 (1-Wire)
  Interface: Single-wire and 1-Wire
  Board: ATtiny24/44/84(a) (No bootloader) from ATTinyCore, Chip: ATtiny84, Clock: 8 MHz (internal)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/attiny84-from-zero

  Wiring:
    - DHT11: VCC -> 5V, DATA -> PA0, GND -> GND
    - DS18B20: VDD -> 5V, GND -> GND, DQ -> PA3
    - 4.7k pull-up resistor between DS18B20 DQ and 5V
    - USB-TTL RX -> PA1, GND -> GND
*/

// Read humidity from the DHT11 and temperature from the DS18B20.
#include <DHT.h>
#include <OneWire.h>
#include <DallasTemperature.h>

DHT dht(PIN_PA0, DHT11);
OneWire oneWire(PIN_PA3);
DallasTemperature ds(&oneWire);

void setup() {
  Serial.begin(9600);
  dht.begin();
  ds.begin();
}

void loop() {
  ds.requestTemperatures();
  Serial.print("Humidity: ");
  Serial.print((int)dht.readHumidity());
  Serial.print(" %   DS18B20: ");
  Serial.print(ds.getTempCByIndex(0), 1);
  Serial.println(" C");
  delay(2000);
}
