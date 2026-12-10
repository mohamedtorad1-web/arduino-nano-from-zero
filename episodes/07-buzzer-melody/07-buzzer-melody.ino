/*
  Arduino Nano from Zero - Episode 7: Buzzer and Melodies with tone()
  Interface: Digital output (square wave)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - Buzzer + -> D8, buzzer - -> GND
    - Button: D2 and GND
*/

// Press the button to play a short melody on a passive buzzer.
const int BUZZER = 8, BUTTON = 2;

const int melody[]   = {262, 294, 330, 349, 392, 392, 440, 440, 392};
const int duration[] = {250, 250, 250, 250, 500, 500, 250, 250, 1000};
const int NOTES = sizeof(melody) / sizeof(melody[0]);

void playMelody() {
  for (int i = 0; i < NOTES; i++) {
    tone(BUZZER, melody[i], duration[i]);
    delay(duration[i] * 1.3);      // short gap between notes
  }
  noTone(BUZZER);
}

void setup() {
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) playMelody();
}
