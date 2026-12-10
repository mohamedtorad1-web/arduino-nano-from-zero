/*
  Arduino Nano from Zero - Episode 12: DC Motors with the L298N Driver
  Interface: PWM + H-bridge
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - L298N ENA -> D5 (remove the ENA jumper), IN1 -> D7, IN2 -> D8
    - Motor -> OUT1 and OUT2
    - Battery + -> L298N 12V input, battery - -> L298N GND and Nano GND (shared ground)
    - Potentiometer wiper -> A0
    - Never power the motor from the Nano's 5V pin
*/

// Potentiometer controls speed and direction: middle = stop,
// left = reverse, right = forward.
const int ENA = 5, IN1 = 7, IN2 = 8, POT = A0;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  int value = analogRead(POT) - 512;       // -512 .. +511
  int speed = constrain(abs(value) / 2, 0, 255);
  if (speed < 20) speed = 0;               // small dead zone around the middle
  digitalWrite(IN1, value > 0 ? HIGH : LOW);
  digitalWrite(IN2, value > 0 ? LOW : HIGH);
  analogWrite(ENA, speed);
  delay(20);
}
