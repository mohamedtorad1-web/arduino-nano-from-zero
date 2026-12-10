# Episode 6: PWM: Fading LEDs and Mixing Colours with an RGB LED

**Interface:** PWM (analogWrite)

## Parts

- Arduino Nano
- Common-cathode RGB LED
- 3 x 220 ohm resistors
- 10k potentiometer

## Wiring

- RGB red -> 220 ohm -> D9
- RGB green -> 220 ohm -> D10
- RGB blue -> 220 ohm -> D11
- RGB common (longest leg) -> GND
- Potentiometer wiper -> A0 (outer legs to 5V and GND)

## Code

Open [`06-pwm-rgb.ino`](06-pwm-rgb.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
