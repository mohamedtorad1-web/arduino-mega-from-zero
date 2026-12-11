# Episode 20: Single-Wire Sensors: DHT11 and DS18B20 (1-Wire)

**Interface:** Single-wire and 1-Wire

## Parts

- Arduino Mega 2560
- DHT11 (or DHT22) sensor
- DS18B20 temperature sensor
- 4.7k resistor

## Wiring

- DHT11: VCC -> 5V, DATA -> D2, GND -> GND
- DS18B20: VDD -> 5V, GND -> GND, DQ -> D3
- 4.7k pull-up resistor between DS18B20 DQ and 5V

## Code

Open [`20-dht11-ds18b20.ino`](20-dht11-ds18b20.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
