# Episode 19: SPI Part 2: RFID Cards with the RC522

**Interface:** SPI

## Parts

- Arduino Mega 2560
- RC522 RFID module
- RFID card or key tag
- Green and red LEDs + 220 ohm

## Wiring

- RC522 3.3V -> 3V3 (NOT 5V), GND -> GND
- SDA(SS) -> D53, SCK -> D52, MOSI -> D51, MISO -> D50, RST -> D9
- Green LED: D5, Red LED: D6 (each via 220 ohm)

## Code

Open [`19-spi-rfid.ino`](19-spi-rfid.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
