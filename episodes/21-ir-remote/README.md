# Episode 21: IR Remote Control

**Interface:** Infrared receiver (decoded pulses)

## Parts

- Arduino Nano
- IR receiver (VS1838B or TSOP38238)
- Any TV-style IR remote
- 3 LEDs + 220 ohm

## Wiring

- IR receiver OUT -> D2, GND -> GND, VCC -> 5V
- LEDs: D5, D6, D7 (each via 220 ohm)

## Code

Open [`21-ir-remote.ino`](21-ir-remote.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
