/*
  Arduino Nano from Zero - Episode 15: I2C Part 1: 16x2 LCD and the I2C Scanner
  Interface: I2C
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - LCD GND -> GND, VCC -> 5V
    - LCD SDA -> A4, SCL -> A5
    - Potentiometer wiper -> A0
    - If the screen is blank, turn the contrast screw on the backpack
*/

// Finds I2C devices, then shows the potentiometer value on the LCD.
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);   // try 0x3F if 0x27 shows nothing

void scanI2C() {
  Serial.println("Scanning I2C bus...");
  for (byte addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) {
      Serial.print("Found device at 0x");
      Serial.println(addr, HEX);
    }
  }
}

void setup() {
  Serial.begin(9600);
  Wire.begin();
  scanI2C();
  lcd.init();
  lcd.backlight();
  lcd.print("Torad Robo Kids");
}

void loop() {
  int value = analogRead(A0);
  lcd.setCursor(0, 1);
  lcd.print("Pot: ");
  lcd.print(value);
  lcd.print("    ");             // clear leftover digits
  delay(200);
}
