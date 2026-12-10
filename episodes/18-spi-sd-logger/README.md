# Episode 18: SPI Part 1: microSD Card Data Logger

**Interface:** SPI

## Parts

- Arduino Nano
- microSD card module (with level shifter)
- microSD card (FAT32)
- LDR + 10k resistor

## Wiring

- SD VCC -> 5V, GND -> GND
- SD MOSI -> D11, MISO -> D12, SCK -> D13, CS -> D4
- LDR divider output -> A0

## Code

Open [`18-spi-sd-logger.ino`](18-spi-sd-logger.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
