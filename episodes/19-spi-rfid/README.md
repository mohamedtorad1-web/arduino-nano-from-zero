# Episode 19: SPI Part 2: RFID Cards with the RC522

**Interface:** SPI

## Parts

- Arduino Nano
- RC522 RFID module
- RFID card or key tag
- Green and red LEDs + 220 ohm

## Wiring

- RC522 3.3V -> 3V3 (NOT 5V), GND -> GND
- SDA(SS) -> D10, SCK -> D13, MOSI -> D11, MISO -> D12, RST -> D9
- Green LED: D5, Red LED: D6 (each via 220 ohm)

## Code

Open [`19-spi-rfid.ino`](19-spi-rfid.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
