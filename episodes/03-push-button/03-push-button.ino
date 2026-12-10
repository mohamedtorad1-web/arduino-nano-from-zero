/*
  Arduino Nano from Zero - Episode 3: Push Buttons, Pull-ups and Debouncing
  Interface: Digital input
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - Button: one leg -> D2, other leg -> GND (uses the internal pull-up)
    - LED long leg -> 220 ohm -> D9, short leg -> GND
*/

// Each press of the button toggles the LED. Includes simple debouncing.
const int BUTTON = 2, LED = 9;
const unsigned long DEBOUNCE_MS = 30;

bool ledOn = false;
int lastReading = HIGH, stableState = HIGH;
unsigned long lastChange = 0;

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);   // pressed = LOW, released = HIGH
  pinMode(LED, OUTPUT);
}

void loop() {
  int reading = digitalRead(BUTTON);
  if (reading != lastReading) lastChange = millis();   // contact bounced
  if (millis() - lastChange > DEBOUNCE_MS && reading != stableState) {
    stableState = reading;
    if (stableState == LOW) {                          // a clean press
      ledOn = !ledOn;
      digitalWrite(LED, ledOn);
    }
  }
  lastReading = reading;
}
