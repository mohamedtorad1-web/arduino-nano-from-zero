# Episode 16: I2C Part 2: OLED Display SSD1306

**Interface:** I2C

## Parts

- Arduino Nano
- 0.96 inch OLED 128x64 (SSD1306, I2C)
- 10k potentiometer

## Wiring

- OLED GND -> GND, VCC -> 5V (check your module accepts 5V)
- OLED SDA -> A4, SCL -> A5
- Potentiometer wiper -> A0

## Code

Open [`16-i2c-oled.ino`](16-i2c-oled.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
