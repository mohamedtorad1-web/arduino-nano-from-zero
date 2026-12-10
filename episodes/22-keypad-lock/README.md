# Episode 22: 4x4 Keypad Password Lock

**Interface:** Matrix scanning

## Parts

- Arduino Nano
- 4x4 membrane keypad
- Green and red LEDs + 220 ohm
- SG90 servo (optional, as the lock)

## Wiring

- Keypad rows R1-R4 -> D9, D8, D7, D6
- Keypad columns C1-C4 -> D5, D4, D3, D2
- Green LED: A1, Red LED: A2 (each via 220 ohm)
- Servo signal -> D10 (optional)

## Code

Open [`22-keypad-lock.ino`](22-keypad-lock.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
