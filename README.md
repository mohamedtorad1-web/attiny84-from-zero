# ATtiny84 from Zero (Arduino + ATTinyCore)

A 24-episode beginner course for the **ATtiny84**, a tiny 14-pin microcontroller, programmed in the **Arduino IDE** with **ATTinyCore** and an **Arduino Uno as the programmer**.
Every episode has a short video by **Torad Robo Kids** (English and Arabic subtitles) and ready-to-upload code here.

## Episodes

| # | Episode | Interface |
|---|---------|-----------|
| 01 | [Meet the ATtiny84 and Program It with an Arduino Uno](episodes/01-blink) | Digital output + ISP programming |
| 02 | [LEDs, Resistors and a Traffic Light](episodes/02-traffic-light) | Digital output |
| 03 | [Push Buttons, Pull-ups and Debouncing](episodes/03-push-button) | Digital input |
| 04 | [Serial Monitor: Talk to Your ATtiny84](episodes/04-serial) | UART (built-in software serial) |
| 05 | [Analog Input: Reading a Potentiometer](episodes/05-potentiometer) | Analog input (ADC) |
| 06 | [PWM: Fading LEDs and Mixing Colours with an RGB LED](episodes/06-pwm-rgb) | PWM (analogWrite) |
| 07 | [Buzzer and Melodies with tone()](episodes/07-buzzer-melody) | Digital output (square wave) |
| 08 | [Light and Temperature Sensors (LDR and LM35)](episodes/08-light-temperature) | Analog input (sensors) |
| 09 | [Multitasking with millis() and Interrupts](episodes/09-millis-interrupts) | Timers and external interrupt (INT0) |
| 10 | [Measuring Distance with the HC-SR04 Ultrasonic Sensor](episodes/10-ultrasonic) | Digital pulse timing |
| 11 | [Controlling a Servo Motor](episodes/11-servo) | PWM (servo pulses) |
| 12 | [DC Motors with the L298N Driver](episodes/12-dc-motor-l298n) | PWM + H-bridge |
| 13 | [Stepper Motor 28BYJ-48 with ULN2003](episodes/13-stepper-28byj48) | Digital output sequence |
| 14 | [Bluetooth Control from Your Phone (HC-05)](episodes/14-bluetooth-hc05) | UART (built-in serial) |
| 15 | [More Pins with the 74HC595 Shift Register](episodes/15-shift-register-74hc595) | Serial-to-parallel (shiftOut) |
| 16 | [I2C Part 1: 16x2 LCD](episodes/16-i2c-lcd) | I2C (USI) |
| 17 | [I2C Part 2: MPU6050 Motion Sensor](episodes/17-i2c-mpu6050) | I2C (USI) |
| 18 | [I2C Part 3: Real-Time Clock DS3231](episodes/18-i2c-rtc-ds3231) | I2C (USI) |
| 19 | [SPI: 8x8 LED Matrix with the MAX7219](episodes/19-spi-max7219) | SPI (USI) |
| 20 | [Single-Wire Sensors: DHT11 and DS18B20 (1-Wire)](episodes/20-dht11-ds18b20) | Single-wire and 1-Wire |
| 21 | [IR Remote Control](episodes/21-ir-remote) | Infrared receiver (decoded pulses) |
| 22 | [Colour LEDs: NeoPixel (WS2812) Rainbow](episodes/22-neopixel) | Single-wire timed data (WS2812) |
| 23 | [Sleep Mode and Watchdog: Run on Batteries for Months](episodes/23-sleep-watchdog) | Power management (sleep + watchdog) |
| 24 | [Final Project: Mini Weather Station](episodes/24-weather-station) | I2C + single-wire + analog together |

## What you need

- ATtiny84 or ATtiny84A (DIP-14), breadboard and jumper wires
- An Arduino Uno to use as the programmer (Arduino as ISP) and a 10 uF capacitor
- USB-to-TTL serial adapter (5 V) for the episodes that print to the computer
- The parts listed in each episode folder

## Set up the Arduino IDE (once)

1. **File > Preferences > Additional Boards Manager URLs:** add `http://drazzy.com/package_drazzy.com_index.json`
2. **Tools > Board > Boards Manager:** install **ATTinyCore** by Spence Konde.
3. Upload **File > Examples > 11.ArduinoISP > ArduinoISP** to your Uno.
4. Wire the Uno to the ATtiny84 as in Episode 1, then put the 10 uF capacitor between the Uno's RESET and GND.

## Upload a sketch to the ATtiny84

- **Board:** ATTinyCore > ATtiny24/44/84(a) (No bootloader)
- **Chip:** ATtiny84, **Clock:** 8 MHz (internal), **Pin mapping:** Clockwise (recommended)
- **Programmer:** Arduino as ISP
- First time with a new chip: **Tools > Burn Bootloader** (this sets the fuses for 8 MHz).
- Then **Sketch > Upload Using Programmer**.

All sketches use the `PIN_PA0` ... `PIN_PB2` names, so they work with either pin mapping.

## ATtiny84 pins used in this course

| Pin | Name | Used for |
|-----|------|----------|
| 1 | VCC | 5 V |
| 2, 3 | PB0, PB1 | free (crystal pins) |
| 4 | PB3 / RESET | programming only |
| 5 | PB2 | INT0, PWM |
| 6 | PA7 | PWM, ADC7 |
| 7 | PA6 | MOSI (ISP), SDA (I2C), PWM |
| 8 | PA5 | MISO (ISP), DO (SPI out), PWM |
| 9 | PA4 | SCK (ISP and SPI), SCL (I2C) |
| 10 | PA3 | ADC3 |
| 11 | PA2 | Serial RX |
| 12 | PA1 | Serial TX |
| 13 | PA0 | ADC0 |
| 14 | GND | ground |

## Libraries

Wire, SPI, Servo_ATTinyCore and tinyNeoPixel come with ATTinyCore. Install from the Library Manager:
LiquidCrystal I2C (Frank de Brabander), DHT sensor library (Adafruit), OneWire, DallasTemperature, IRremote (for TinyIRReceiver).

## Safety

- Use only 5 V (USB or 3 x AA batteries). Never connect anything in this course to mains electricity.
- Power motors from a separate battery with a shared ground.
- Keep coin batteries away from small children.

## Videos

YouTube: [Torad Robo Kids](https://www.youtube.com/@toradrobokids-u1x)
