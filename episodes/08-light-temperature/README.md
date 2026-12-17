# Episode 8: Light and Temperature Sensors (LDR and LM35)

**Interface:** Analog input (sensors)

## Parts

- ATtiny84 chip (DIP-14)
- LDR (light-dependent resistor)
- 10k resistor
- LM35 temperature sensor
- LED + 220 ohm
- USB-TTL serial adapter

## Wiring

- LDR: one leg -> 5V, other leg -> PA0 and through 10k -> GND (voltage divider)
- LM35 (flat side facing you): left -> 5V, middle -> PA3, right -> GND
- LED: PA7 via 220 ohm
- USB-TTL RX -> PA1, GND -> GND

## Upload

Open [`08-light-temperature.ino`](08-light-temperature.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
