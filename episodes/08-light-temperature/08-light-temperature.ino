/*
  Arduino Nano from Zero - Episode 8: Light and Temperature Sensors (LDR and LM35)
  Interface: Analog input (sensors)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - LDR: one leg -> 5V, other leg -> A0 and through 10k -> GND (voltage divider)
    - LM35 (flat side facing you): left -> 5V, middle -> A1, right -> GND
    - LED: D9 via 220 ohm
*/

// Night light: the LED turns on when it gets dark. Also prints the temperature.
const int LDR = A0, LM35 = A1, LED = 9;
const int DARK_LEVEL = 300;     // adjust for your room

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int light = analogRead(LDR);
  float tempC = analogRead(LM35) * (5.0 / 1023.0) * 100.0;  // LM35: 10 mV per degree C
  digitalWrite(LED, light < DARK_LEVEL ? HIGH : LOW);
  Serial.print("Light: ");
  Serial.print(light);
  Serial.print("   Temperature: ");
  Serial.print(tempC, 1);
  Serial.println(" C");
  delay(500);
}
