# Episode 8: Light and Temperature Sensors (LDR and LM35)

**Interface:** Analog input (sensors)

## Parts

- Arduino Nano
- LDR (light-dependent resistor)
- 10k resistor
- LM35 temperature sensor
- LED + 220 ohm

## Wiring

- LDR: one leg -> 5V, other leg -> A0 and through 10k -> GND (voltage divider)
- LM35 (flat side facing you): left -> 5V, middle -> A1, right -> GND
- LED: D9 via 220 ohm

## Code

Open [`08-light-temperature.ino`](08-light-temperature.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
