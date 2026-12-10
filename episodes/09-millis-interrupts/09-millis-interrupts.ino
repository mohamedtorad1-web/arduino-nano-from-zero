/*
  Arduino Nano from Zero - Episode 9: Multitasking with millis() and Interrupts
  Interface: Timers and external interrupts
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - LED 1: D5 via 220 ohm
    - LED 2: D6 via 220 ohm
    - Button: D2 (interrupt INT0) and GND
*/

// Two LEDs blink at different speeds without delay(), and a button
// press is caught instantly by an interrupt.
const int LED1 = 5, LED2 = 6, BUTTON = 2;

volatile unsigned int presses = 0;
unsigned long last1 = 0, last2 = 0;
unsigned int shown = 0;

void onPress() {                      // runs the moment D2 goes LOW
  static unsigned long lastIrq = 0;
  if (millis() - lastIrq > 50) presses++;
  lastIrq = millis();
}

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(BUTTON), onPress, FALLING);
  Serial.begin(9600);
}

void loop() {
  unsigned long now = millis();
  if (now - last1 >= 500) { last1 = now; digitalWrite(LED1, !digitalRead(LED1)); }
  if (now - last2 >= 130) { last2 = now; digitalWrite(LED2, !digitalRead(LED2)); }
  if (presses != shown) {
    shown = presses;
    Serial.print("Button presses: ");
    Serial.println(shown);
  }
}
