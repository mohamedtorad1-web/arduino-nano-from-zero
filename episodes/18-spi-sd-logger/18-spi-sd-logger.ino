/*
  Arduino Nano from Zero - Episode 18: SPI Part 1: microSD Card Data Logger
  Interface: SPI
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - SD VCC -> 5V, GND -> GND
    - SD MOSI -> D11, MISO -> D12, SCK -> D13, CS -> D4
    - LDR divider output -> A0
*/

// Logs the light level to data.csv on the SD card every second.
#include <SPI.h>
#include <SD.h>

const int CS_PIN = 4;

void setup() {
  Serial.begin(9600);
  if (!SD.begin(CS_PIN)) {
    Serial.println("SD card not found");
    while (true) {}
  }
  File f = SD.open("data.csv", FILE_WRITE);
  if (f) { f.println("seconds,light"); f.close(); }
  Serial.println("Logging started");
}

void loop() {
  int light = analogRead(A0);
  File f = SD.open("data.csv", FILE_WRITE);
  if (f) {
    f.print(millis() / 1000);
    f.print(',');
    f.println(light);
    f.close();
    Serial.print("Saved: ");
    Serial.println(light);
  }
  delay(1000);
}
