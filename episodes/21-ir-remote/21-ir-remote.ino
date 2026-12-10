/*
  Arduino Nano from Zero - Episode 21: IR Remote Control
  Interface: Infrared receiver (decoded pulses)
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - IR receiver OUT -> D2, GND -> GND, VCC -> 5V
    - LEDs: D5, D6, D7 (each via 220 ohm)
*/

// Shows each button's code, and buttons 1-3 toggle three LEDs.
#include <IRremote.hpp>

const int IR_PIN = 2;
const int LEDS[3] = {5, 6, 7};
// Replace these with the codes your remote prints in the Serial Monitor
const uint8_t CODES[3] = {0x0C, 0x18, 0x5E};

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(IR_PIN);
  for (int i = 0; i < 3; i++) pinMode(LEDS[i], OUTPUT);
  Serial.println("Press a button on your remote");
}

void loop() {
  if (IrReceiver.decode()) {
    uint8_t cmd = IrReceiver.decodedIRData.command;
    Serial.print("Command: 0x");
    Serial.println(cmd, HEX);
    for (int i = 0; i < 3; i++) {
      if (cmd == CODES[i]) digitalWrite(LEDS[i], !digitalRead(LEDS[i]));
    }
    IrReceiver.resume();
  }
}
