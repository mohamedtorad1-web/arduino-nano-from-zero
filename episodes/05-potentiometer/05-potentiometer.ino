/*
  Arduino Nano from Zero - Episode 5: Analog Input: Reading a Potentiometer
  Interface: Analog input (ADC)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - Potentiometer outer legs -> 5V and GND
    - Middle leg (wiper) -> A0
*/

// Read a potentiometer and print the raw value and the voltage.
const int POT = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(POT);              // 0 .. 1023
  float volts = raw * (5.0 / 1023.0);     // convert to volts
  Serial.print("Raw: ");
  Serial.print(raw);
  Serial.print("   Voltage: ");
  Serial.print(volts, 2);
  Serial.println(" V");
  delay(200);
}
