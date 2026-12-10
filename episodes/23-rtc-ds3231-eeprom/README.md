# Episode 23: Real-Time Clock DS3231 and Saving Data in EEPROM

**Interface:** I2C + internal EEPROM

## Parts

- Arduino Nano
- DS3231 RTC module with coin cell (adult fits the battery)
- Push button

## Wiring

- DS3231 VCC -> 5V, GND -> GND, SDA -> A4, SCL -> A5
- Button: D2 and GND
- Keep coin cells away from young children

## Code

Open [`23-rtc-ds3231-eeprom.ino`](23-rtc-ds3231-eeprom.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
