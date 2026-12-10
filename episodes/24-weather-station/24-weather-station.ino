/*
  Arduino Nano from Zero - Episode 24: Final Project: Mini Weather Station
  Interface: I2C + SPI + single-wire together
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - DHT11 DATA -> D2
    - LCD and DS3231 share SDA -> A4, SCL -> A5
    - SD: MOSI D11, MISO D12, SCK D13, CS D4
    - LDR divider output -> A0
    - All modules: VCC -> 5V, GND -> GND
*/

// Shows time, temperature, humidity and light on the LCD and logs
// them to weather.csv every 10 seconds.
#include <Wire.h>
#include <SPI.h>
#include <SD.h>
#include <DHT.h>
#include <RTClib.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
DHT dht(2, DHT11);
RTC_DS3231 rtc;
const int SD_CS = 4;
bool sdOk = false;
unsigned long lastLog = 0;

void print2(int v) {                 // print with a leading zero
  if (v < 10) lcd.print('0');
  lcd.print(v);
}

void setup() {
  Serial.begin(9600);
  dht.begin();
  rtc.begin();
  lcd.init();
  lcd.backlight();
  sdOk = SD.begin(SD_CS);
  Serial.println(sdOk ? F("SD ready") : F("No SD card: display only"));
}

void loop() {
  DateTime now = rtc.now();
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  int light = analogRead(A0);

  lcd.setCursor(0, 0);
  print2(now.hour()); lcd.print(':'); print2(now.minute());
  lcd.print(F("  L:")); lcd.print(light); lcd.print(F("   "));
  lcd.setCursor(0, 1);
  lcd.print(t, 1); lcd.print(F("C  ")); lcd.print(h, 0); lcd.print(F("%   "));

  if (sdOk && millis() - lastLog >= 10000) {
    lastLog = millis();
    File f = SD.open("weather.csv", FILE_WRITE);
    if (f) {
      f.print(now.unixtime()); f.print(',');
      f.print(t, 1); f.print(',');
      f.print(h, 0); f.print(',');
      f.println(light);
      f.close();
    }
  }
  delay(2000);
}
