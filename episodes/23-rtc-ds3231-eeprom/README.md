# Episode 23: Real-Time Clock DS3231 and Saving Data in EEPROM

**Interface:** I2C + internal EEPROM

## Parts

- Arduino Mega 2560
- DS3231 RTC module with coin cell (adult fits the battery)
- Push button

## Wiring

- DS3231 VCC -> 5V, GND -> GND, SDA -> D20, SCL -> D21
- Button: D2 and GND
- Keep coin cells away from young children

## Code

Open [`23-rtc-ds3231-eeprom.ino`](23-rtc-ds3231-eeprom.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
