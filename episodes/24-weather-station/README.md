# Episode 24: Final Project: Mini Weather Station

**Interface:** I2C + SPI + single-wire together

## Parts

- Arduino Mega 2560
- DHT11
- 16x2 LCD with I2C backpack
- DS3231 RTC (I2C)
- microSD module (SPI)
- LDR + 10k resistor

## Wiring

- DHT11 DATA -> D2
- LCD and DS3231 share SDA -> D20, SCL -> D21
- SD: MOSI D51, MISO D50, SCK D52, CS D4
- LDR divider output -> A0
- All modules: VCC -> 5V, GND -> GND

## Code

Open [`24-weather-station.ino`](24-weather-station.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
