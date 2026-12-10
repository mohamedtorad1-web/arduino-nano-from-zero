/*
  Arduino Nano from Zero - Episode 6: PWM: Fading LEDs and Mixing Colours with an RGB LED
  Interface: PWM (analogWrite)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - RGB red -> 220 ohm -> D9
    - RGB green -> 220 ohm -> D10
    - RGB blue -> 220 ohm -> D11
    - RGB common (longest leg) -> GND
    - Potentiometer wiper -> A0 (outer legs to 5V and GND)
*/

// The potentiometer sweeps through the colour wheel on an RGB LED.
const int R = 9, G = 10, B = 11, POT = A0;   // PWM pins on the Nano: 3, 5, 6, 9, 10, 11

void setColor(int r, int g, int b) {
  analogWrite(R, r);
  analogWrite(G, g);
  analogWrite(B, b);
}

void setup() {
  pinMode(R, OUTPUT);
  pinMode(G, OUTPUT);
  pinMode(B, OUTPUT);
}

void loop() {
  int hue = map(analogRead(POT), 0, 1023, 0, 767);  // 3 colour segments of 256 steps
  int seg = hue / 256, x = hue % 256;
  if (seg == 0)      setColor(255 - x, x, 0);       // red -> green
  else if (seg == 1) setColor(0, 255 - x, x);       // green -> blue
  else               setColor(x, 0, 255 - x);       // blue -> red
  delay(10);
}
