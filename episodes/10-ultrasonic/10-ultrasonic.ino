/*
  Arduino Nano from Zero - Episode 10: Measuring Distance with the HC-SR04 Ultrasonic Sensor
  Interface: Digital pulse timing
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - HC-SR04 VCC -> 5V, GND -> GND
    - TRIG -> D9, ECHO -> D10
    - Buzzer + -> D8 (optional)
*/

// Parking sensor: beeps faster as an object gets closer.
const int TRIG = 9, ECHO = 10, BUZZER = 8;

long readDistanceCm() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);          // 10 us pulse starts a measurement
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  long us = pulseIn(ECHO, HIGH, 30000);  // time for the echo (timeout 30 ms)
  if (us == 0) return -1;            // nothing in range
  return us / 58;                    // sound: 58 us per cm (there and back)
}

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  Serial.begin(9600);
}

void loop() {
  long cm = readDistanceCm();
  Serial.print("Distance: ");
  Serial.print(cm);
  Serial.println(" cm");
  if (cm > 0 && cm < 50) {
    tone(BUZZER, 1000, 50);
    delay(cm * 10);                  // closer = faster beeps
  } else {
    delay(200);
  }
}
