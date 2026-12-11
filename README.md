# Arduino Mega 2560 from Zero

A free beginner course for the **Arduino Mega 2560**, from blinking your first LED to using every common interface: digital, analog, PWM, interrupts, UART, I2C, SPI, 1-Wire, infrared and more.

Every episode has a short video by **Torad Robo Kids** (English and Arabic subtitles) and a ready-to-upload sketch in this repository.

- YouTube channel: https://www.youtube.com/@toradrobokids-u1x
- Author: Dr. Mohamed A. Torad

## Episodes

| # | Episode | Interface |
|---|---------|-----------|
| 01 | [Meet the Arduino Mega 2560 and Blink an LED](episodes/01-blink) | Digital output (built-in LED) |
| 02 | [LEDs, Resistors and a Traffic Light](episodes/02-traffic-light) | Digital output |
| 03 | [Push Buttons, Pull-ups and Debouncing](episodes/03-push-button) | Digital input |
| 04 | [Serial Monitor: Talk to Your Mega](episodes/04-serial-monitor) | UART (USB serial) |
| 05 | [Analog Input: Reading a Potentiometer](episodes/05-potentiometer) | Analog input (ADC) |
| 06 | [PWM: Fading LEDs and Mixing Colours with an RGB LED](episodes/06-pwm-rgb) | PWM (analogWrite) |
| 07 | [Buzzer and Melodies with tone()](episodes/07-buzzer-melody) | Digital output (square wave) |
| 08 | [Light and Temperature Sensors (LDR and LM35)](episodes/08-light-temperature) | Analog input (sensors) |
| 09 | [Multitasking with millis() and Interrupts](episodes/09-millis-interrupts) | Timers and external interrupts |
| 10 | [Measuring Distance with the HC-SR04 Ultrasonic Sensor](episodes/10-ultrasonic) | Digital pulse timing |
| 11 | [Controlling a Servo Motor](episodes/11-servo) | PWM (servo pulses) |
| 12 | [DC Motors with the L298N Driver](episodes/12-dc-motor-l298n) | PWM + H-bridge |
| 13 | [Stepper Motor 28BYJ-48 with ULN2003](episodes/13-stepper-28byj48) | Digital output sequence |
| 14 | [Bluetooth Control from Your Phone (HC-05)](episodes/14-bluetooth-hc05) | UART (hardware Serial1) |
| 15 | [I2C Part 1: 16x2 LCD and the I2C Scanner](episodes/15-i2c-lcd) | I2C |
| 16 | [I2C Part 2: OLED Display SSD1306](episodes/16-i2c-oled) | I2C |
| 17 | [I2C Part 3: MPU6050 Motion Sensor](episodes/17-i2c-mpu6050) | I2C |
| 18 | [SPI Part 1: microSD Card Data Logger](episodes/18-spi-sd-logger) | SPI |
| 19 | [SPI Part 2: RFID Cards with the RC522](episodes/19-spi-rfid) | SPI |
| 20 | [Single-Wire Sensors: DHT11 and DS18B20 (1-Wire)](episodes/20-dht11-ds18b20) | Single-wire and 1-Wire |
| 21 | [IR Remote Control](episodes/21-ir-remote) | Infrared receiver (decoded pulses) |
| 22 | [4x4 Keypad Password Lock](episodes/22-keypad-lock) | Matrix scanning |
| 23 | [Real-Time Clock DS3231 and Saving Data in EEPROM](episodes/23-rtc-ds3231-eeprom) | I2C + internal EEPROM |
| 24 | [Final Project: Mini Weather Station](episodes/24-weather-station) | I2C + SPI + single-wire together |

## Mega 2560 pins used in this course

- I2C: **SDA = D20, SCL = D21** (not A4/A5 as on the Uno)
- SPI: **MISO = D50, MOSI = D51, SCK = D52, SS = D53**
- Extra hardware serial ports: Serial1 (D19 RX1, D18 TX1), Serial2 (D17, D16), Serial3 (D15, D14)
- PWM: D2 to D13 and D44 to D46

## How to use the code

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Open the episode folder and double-click the `.ino` file.
3. Choose **Tools > Board > Arduino AVR Boards > Arduino Mega 2560**.
4. Choose the port, then click **Upload**.

Clone Megas with a CH340 USB chip may need the CH340 driver on Windows and macOS.

## Libraries

Install these from **Sketch > Include Library > Manage Libraries** when an episode needs them:

| Library | Episodes |
|---------|----------|
| Servo (built in) | 11, 22 |
| Stepper (built in) | 13 |
| LiquidCrystal I2C (Frank de Brabander) | 15, 24 |
| Adafruit SSD1306 + Adafruit GFX | 16 |
| MPU6050 (Electronic Cats) | 17 |
| SD (built in) | 18, 24 |
| MFRC522 (GithubCommunity / miguelbalboa) | 19 |
| DHT sensor library (Adafruit) + Adafruit Unified Sensor | 20, 24 |
| OneWire + DallasTemperature | 20 |
| IRremote (version 4 or newer) | 21 |
| Keypad (Mark Stanley, Alexander Brevig) | 22 |
| RTClib (Adafruit) | 23, 24 |

Every sketch was compiled for the ATmega2560 (Arduino Mega 2560) before publishing.

## Safety

- Use only low voltages (5-9 V batteries or USB). Never connect anything in this course to mains electricity.
- Power motors from a separate battery, with the grounds connected together.
- Keep coin cells and small parts away from young children.

## License

MIT. Use and share freely, with credit.
