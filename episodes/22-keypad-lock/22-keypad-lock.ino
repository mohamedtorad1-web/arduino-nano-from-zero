/*
  Arduino Nano from Zero - Episode 22: 4x4 Keypad Password Lock
  Interface: Matrix scanning
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - Keypad rows R1-R4 -> D9, D8, D7, D6
    - Keypad columns C1-C4 -> D5, D4, D3, D2
    - Green LED: A1, Red LED: A2 (each via 220 ohm)
    - Servo signal -> D10 (optional)
*/

// Enter 1234 then # to unlock. * clears the entry.
#include <Keypad.h>
#include <Servo.h>

const byte ROWS = 4, COLS = 4;
char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};
byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};
Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

Servo lock;
const int GREEN = A1, RED = A2;
const String PASSWORD = "1234";
String entry = "";

void setup() {
  Serial.begin(9600);
  pinMode(GREEN, OUTPUT);
  pinMode(RED, OUTPUT);
  lock.attach(10);
  lock.write(0);
}

void loop() {
  char key = keypad.getKey();
  if (!key) return;
  Serial.print(key);
  if (key == '*') { entry = ""; Serial.println(" cleared"); return; }
  if (key != '#') { entry += key; return; }
  bool ok = (entry == PASSWORD);
  Serial.println(ok ? "  OPEN" : "  WRONG");
  digitalWrite(ok ? GREEN : RED, HIGH);
  if (ok) lock.write(90);
  delay(2000);
  lock.write(0);
  digitalWrite(GREEN, LOW);
  digitalWrite(RED, LOW);
  entry = "";
}
