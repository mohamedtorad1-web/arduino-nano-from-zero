# Episode 24: Final Project: Mini Weather Station

**Interface:** I2C + SPI + single-wire together

## Parts

- Arduino Nano
- DHT11
- 16x2 LCD with I2C backpack
- DS3231 RTC (I2C)
- microSD module (SPI)
- LDR + 10k resistor

## Wiring

- DHT11 DATA -> D2
- LCD and DS3231 share SDA -> A4, SCL -> A5
- SD: MOSI D11, MISO D12, SCK D13, CS D4
- LDR divider output -> A0
- All modules: VCC -> 5V, GND -> GND

## Code

Open [`24-weather-station.ino`](24-weather-station.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
