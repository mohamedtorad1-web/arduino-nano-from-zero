# Episode 3: Push Buttons, Pull-ups and Debouncing

**Interface:** Digital input

## Parts

- Arduino Nano
- Breadboard
- Push button
- LED + 220 ohm resistor
- Jumper wires

## Wiring

- Button: one leg -> D2, other leg -> GND (uses the internal pull-up)
- LED long leg -> 220 ohm -> D9, short leg -> GND

## Code

Open [`03-push-button.ino`](03-push-button.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
