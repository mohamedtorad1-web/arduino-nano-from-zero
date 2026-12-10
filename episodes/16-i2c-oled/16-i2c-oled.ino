/*
  Arduino Nano from Zero - Episode 16: I2C Part 2: OLED Display SSD1306
  Interface: I2C
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - OLED GND -> GND, VCC -> 5V (check your module accepts 5V)
    - OLED SDA -> A4, SCL -> A5
    - Potentiometer wiper -> A0
*/

// Draws a live bar graph of the potentiometer on an OLED screen.
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  Serial.begin(9600);
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED not found. Check wiring and address.");
    while (true) {}
  }
}

void loop() {
  int value = analogRead(A0);
  int bar = map(value, 0, 1023, 0, 118);
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.print(F("Pot:"));
  display.print(value);
  display.drawRect(4, 40, 120, 16, SSD1306_WHITE);
  display.fillRect(5, 41, bar, 14, SSD1306_WHITE);
  display.display();
  delay(50);
}
