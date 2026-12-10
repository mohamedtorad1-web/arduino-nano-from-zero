/*
  Arduino Nano from Zero - Episode 13: Stepper Motor 28BYJ-48 with ULN2003
  Interface: Digital output sequence
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - ULN2003 IN1 -> D8, IN2 -> D9, IN3 -> D10, IN4 -> D11
    - ULN2003 + -> 5V, - -> GND
    - Plug the motor into the driver board
*/

// Turn the stepper one full revolution clockwise, then back.
#include <Stepper.h>

const int STEPS_PER_REV = 2048;           // 28BYJ-48 in full-step mode
// Note the pin order IN1, IN3, IN2, IN4 for this motor
Stepper stepper(STEPS_PER_REV, 8, 10, 9, 11);

void setup() {
  stepper.setSpeed(10);                   // RPM (max about 15)
  Serial.begin(9600);
}

void loop() {
  Serial.println("Clockwise");
  stepper.step(STEPS_PER_REV);
  delay(500);
  Serial.println("Counter-clockwise");
  stepper.step(-STEPS_PER_REV);
  delay(500);
}
