/*
  Arduino Nano from Zero - Episode 20: Single-Wire Sensors: DHT11 and DS18B20 (1-Wire)
  Interface: Single-wire and 1-Wire
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - DHT11: VCC -> 5V, DATA -> D2, GND -> GND
    - DS18B20: VDD -> 5V, GND -> GND, DQ -> D3
    - 4.7k pull-up resistor between DS18B20 DQ and 5V
*/

// Reads humidity and temperature from a DHT11 and temperature from a DS18B20.
#include <DHT.h>
#include <OneWire.h>
#include <DallasTemperature.h>

DHT dht(2, DHT11);                 // change to DHT22 if you have one
OneWire oneWire(3);
DallasTemperature ds18b20(&oneWire);

void setup() {
  Serial.begin(9600);
  dht.begin();
  ds18b20.begin();
}

void loop() {
  float humidity = dht.readHumidity();
  float tempDht = dht.readTemperature();
  ds18b20.requestTemperatures();
  float tempDs = ds18b20.getTempCByIndex(0);
  Serial.print("DHT11: ");
  if (isnan(humidity)) Serial.print("read error");
  else { Serial.print(tempDht, 1); Serial.print(" C, "); Serial.print(humidity, 0); Serial.print(" %"); }
  Serial.print("   DS18B20: ");
  Serial.print(tempDs, 2);
  Serial.println(" C");
  delay(2000);                     // the DHT11 needs about 2 s between readings
}
