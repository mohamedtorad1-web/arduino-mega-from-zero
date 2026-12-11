# Episode 18: SPI Part 1: microSD Card Data Logger

**Interface:** SPI

## Parts

- Arduino Mega 2560
- microSD card module (with level shifter)
- microSD card (FAT32)
- LDR + 10k resistor

## Wiring

- SD VCC -> 5V, GND -> GND
- SD MOSI -> D51, MISO -> D50, SCK -> D52, CS -> D4
- LDR divider output -> A0

## Code

Open [`18-spi-sd-logger.ino`](18-spi-sd-logger.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
