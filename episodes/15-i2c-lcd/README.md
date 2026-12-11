# Episode 15: I2C Part 1: 16x2 LCD and the I2C Scanner

**Interface:** I2C

## Parts

- Arduino Mega 2560
- 16x2 LCD with I2C backpack (PCF8574)
- 10k potentiometer

## Wiring

- LCD GND -> GND, VCC -> 5V
- LCD SDA -> D20 (SDA), SCL -> D21 (SCL)
- Potentiometer wiper -> A0
- If the screen is blank, turn the contrast screw on the backpack

## Code

Open [`15-i2c-lcd.ino`](15-i2c-lcd.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
