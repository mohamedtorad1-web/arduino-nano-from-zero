/*
  Arduino Nano from Zero - Episode 1: Meet the Arduino Nano and Blink an LED
  Interface: Digital output (built-in LED)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - No wiring: uses the built-in LED on pin D13
*/

// Blink the built-in LED on pin D13 once per second.
const int LED_PIN = LED_BUILTIN;   // D13 on the Nano

void setup() {
  pinMode(LED_PIN, OUTPUT);        // make the pin an output
}

void loop() {
  digitalWrite(LED_PIN, HIGH);     // LED on
  delay(1000);                     // wait 1 second
  digitalWrite(LED_PIN, LOW);      // LED off
  delay(1000);
}
