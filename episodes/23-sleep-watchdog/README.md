# Episode 23: Sleep Mode and Watchdog: Run on Batteries for Months

**Interface:** Power management (sleep + watchdog)

## Parts

- ATtiny84 chip (DIP-14)
- 3 x AA battery holder (4.5 V)
- LED + 220 ohm
- Push button

## Wiring

- Battery + -> VCC (pin 1), battery - -> GND (pin 14)
- LED: PA0 via 220 ohm
- Button: PB2 (INT0, pin 5) and GND

## Upload

Open [`23-sleep-watchdog.ino`](23-sleep-watchdog.ino) in the Arduino IDE. Choose **Tools > Board > ATTinyCore > ATtiny24/44/84(a) (No bootloader)**, **Chip: ATtiny84**, **Clock: 8 MHz (internal)** and **Programmer: Arduino as ISP**. Then use **Sketch > Upload Using Programmer**. (See Episode 1 for how to wire the Uno as the programmer.)
