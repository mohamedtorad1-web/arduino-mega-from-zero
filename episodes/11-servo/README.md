# Episode 11: Controlling a Servo Motor

**Interface:** PWM (servo pulses)

## Parts

- Arduino Mega 2560
- SG90 micro servo
- 10k potentiometer

## Wiring

- Servo brown/black -> GND, red -> 5V, orange/yellow -> D9
- Potentiometer wiper -> A0 (outer legs 5V and GND)
- Tip: power larger servos from a separate 5V supply with a shared GND

## Code

Open [`11-servo.ino`](11-servo.ino) in the Arduino IDE, choose **Tools > Board > Arduino Mega 2560**, select the port, and click **Upload**.
