# Episode 14: Bluetooth Control from Your Phone (HC-05)

**Interface:** UART (SoftwareSerial)

## Parts

- Arduino Nano
- HC-05 Bluetooth module
- 1k and 2k resistors
- LED + 220 ohm
- Phone with a Bluetooth serial app

## Wiring

- HC-05 VCC -> 5V, GND -> GND
- HC-05 TXD -> D10 (Nano RX)
- Nano D11 (TX) -> 1k -> HC-05 RXD, with 2k from HC-05 RXD to GND (divides 5V to about 3.3V)
- LED: D9 via 220 ohm

## Code

Open [`14-bluetooth-hc05.ino`](14-bluetooth-hc05.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
