# Episode 11: Controlling a Servo Motor

**Interface:** PWM (servo pulses)

## Parts

- Arduino Nano
- SG90 micro servo
- 10k potentiometer

## Wiring

- Servo brown/black -> GND, red -> 5V, orange/yellow -> D9
- Potentiometer wiper -> A0 (outer legs 5V and GND)
- Tip: power larger servos from a separate 5V supply with a shared GND

## Code

Open [`11-servo.ino`](11-servo.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
