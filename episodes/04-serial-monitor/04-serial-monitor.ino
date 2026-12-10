/*
  Arduino Nano from Zero - Episode 4: Serial Monitor: Talk to Your Nano
  Interface: UART (USB serial)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - No wiring. Open the Serial Monitor at 9600 baud
*/

// Type "on" or "off" in the Serial Monitor to control the built-in LED.
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
  Serial.println("Hello! Type on or off, then press Enter.");
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    cmd.toLowerCase();
    if (cmd == "on") {
      digitalWrite(LED_BUILTIN, HIGH);
      Serial.println("LED is ON");
    } else if (cmd == "off") {
      digitalWrite(LED_BUILTIN, LOW);
      Serial.println("LED is OFF");
    } else {
      Serial.print("Unknown command: ");
      Serial.println(cmd);
    }
  }
}
