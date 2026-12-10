/*
  Arduino Nano from Zero - Episode 23: Real-Time Clock DS3231 and Saving Data in EEPROM
  Interface: I2C + internal EEPROM
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - DS3231 VCC -> 5V, GND -> GND, SDA -> A4, SCL -> A5
    - Button: D2 and GND
    - Keep coin cells away from young children
*/

// Shows the date and time. Each button press is counted and the count
// is saved in EEPROM, so it survives power-off.
#include <Wire.h>
#include <RTClib.h>
#include <EEPROM.h>

RTC_DS3231 rtc;
const int BUTTON = 2;
unsigned int count = 0;
unsigned long lastPrint = 0;

void setup() {
  Serial.begin(9600);
  pinMode(BUTTON, INPUT_PULLUP);
  if (!rtc.begin()) Serial.println("RTC not found");
  if (rtc.lostPower()) rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));  // set from compile time
  EEPROM.get(0, count);
  if (count == 0xFFFF) count = 0;     // fresh EEPROM
  Serial.print("Saved press count: ");
  Serial.println(count);
}

void loop() {
  if (digitalRead(BUTTON) == LOW) {
    count++;
    EEPROM.put(0, count);
    Serial.print("Presses: ");
    Serial.println(count);
    delay(300);
  }
  if (millis() - lastPrint >= 1000) {
    lastPrint = millis();
    DateTime now = rtc.now();
    char buf[20];
    snprintf(buf, sizeof(buf), "%04d-%02d-%02d %02d:%02d:%02d", now.year(), now.month(), now.day(),
             now.hour(), now.minute(), now.second());
    Serial.println(buf);
  }
}
