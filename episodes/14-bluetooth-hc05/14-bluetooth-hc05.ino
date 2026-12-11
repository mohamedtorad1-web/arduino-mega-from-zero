/*
  Arduino Mega 2560 from Zero - Episode 14: Bluetooth Control from Your Phone (HC-05)
  Interface: UART (hardware Serial1)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-mega-from-zero

  Wiring:
    - HC-05 VCC -> 5V, GND -> GND
    - HC-05 TXD -> D19 (RX1)
    - Mega D18 (TX1) -> 1k -> HC-05 RXD, with 2k from HC-05 RXD to GND (divides 5V to about 3.3V)
    - LED: D9 via 220 ohm
*/

// Send '1' or '0' from a phone app to turn the LED on or off.
// The Mega has 4 hardware serial ports. Serial1 uses D19 (RX1) and D18 (TX1).
#define bt Serial1
const int LED = 9;

void setup() {
  pinMode(LED, OUTPUT);
  bt.begin(9600);            // HC-05 default baud rate
  Serial.begin(9600);
  Serial.println("Waiting for Bluetooth commands...");
}

void loop() {
  if (bt.available()) {
    char c = bt.read();
    if (c == '1') { digitalWrite(LED, HIGH); bt.println("LED ON"); }
    if (c == '0') { digitalWrite(LED, LOW);  bt.println("LED OFF"); }
    Serial.print("Received: ");
    Serial.println(c);
  }
}
