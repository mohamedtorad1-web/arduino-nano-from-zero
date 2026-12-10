/*
  Arduino Nano from Zero - Episode 11: Controlling a Servo Motor
  Interface: PWM (servo pulses)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - Servo brown/black -> GND, red -> 5V, orange/yellow -> D9
    - Potentiometer wiper -> A0 (outer legs 5V and GND)
    - Tip: power larger servos from a separate 5V supply with a shared GND
*/

// Turn the potentiometer to move the servo from 0 to 180 degrees.
#include <Servo.h>

Servo myServo;
const int SERVO_PIN = 9, POT = A0;

void setup() {
  myServo.attach(SERVO_PIN);
}

void loop() {
  int angle = map(analogRead(POT), 0, 1023, 0, 180);
  myServo.write(angle);
  delay(15);
}
