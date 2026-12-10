/*
  Arduino Nano from Zero - Episode 2: LEDs, Resistors and a Traffic Light
  Interface: Digital output
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - Red LED long leg -> 220 ohm -> D2
    - Yellow LED long leg -> 220 ohm -> D3
    - Green LED long leg -> 220 ohm -> D4
    - All LED short legs -> GND
*/

// A simple traffic light with three LEDs.
const int RED = 2, YELLOW = 3, GREEN = 4;

void showLight(int red, int yellow, int green, unsigned long ms) {
  digitalWrite(RED, red);
  digitalWrite(YELLOW, yellow);
  digitalWrite(GREEN, green);
  delay(ms);
}

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
}

void loop() {
  showLight(HIGH, LOW, LOW, 3000);   // stop
  showLight(HIGH, HIGH, LOW, 1000);  // get ready
  showLight(LOW, LOW, HIGH, 3000);   // go
  showLight(LOW, HIGH, LOW, 1000);   // slow down
}
