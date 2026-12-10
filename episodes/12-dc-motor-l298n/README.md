# Episode 12: DC Motors with the L298N Driver

**Interface:** PWM + H-bridge

## Parts

- Arduino Nano
- L298N motor driver
- DC motor (3-6 V)
- Battery pack 6-9 V
- 10k potentiometer

## Wiring

- L298N ENA -> D5 (remove the ENA jumper), IN1 -> D7, IN2 -> D8
- Motor -> OUT1 and OUT2
- Battery + -> L298N 12V input, battery - -> L298N GND and Nano GND (shared ground)
- Potentiometer wiper -> A0
- Never power the motor from the Nano's 5V pin

## Code

Open [`12-dc-motor-l298n.ino`](12-dc-motor-l298n.ino) in the Arduino IDE, choose **Tools > Board > Arduino Nano**, select the port, and click **Upload**. Older and clone Nanos may need **Processor > ATmega328P (Old Bootloader)**.
