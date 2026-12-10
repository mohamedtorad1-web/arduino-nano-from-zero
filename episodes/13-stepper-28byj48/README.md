# Episode 13: Stepper Motor 28BYJ-48 with ULN2003

**Interface:** Digital output sequence

## Parts

- Arduino Nano
- 28BYJ-48 stepper motor
- ULN2003 driver board
- External 5V supply (recommended)

## Wiring

- ULN2003 IN1 -> D8, IN2 -> D9, IN3 -> D10, IN4 -> D11
- ULN2003 + -> 5V, - -> GND
- Plug the motor into the driver board

## Code

Open [`13-stepper-28byj48.ino`](13-stepper-28byj48.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
