/*
  Arduino Nano from Zero - Episode 17: I2C Part 3: MPU6050 Motion Sensor
  Interface: I2C
  Channel: Torad Robo Kids - https://www.youtube.com/@toradrobokids-u1x
  Code: https://github.com/mohamedtorad1-web/arduino-nano-from-zero

  Wiring:
    - MPU6050 VCC -> 5V, GND -> GND
    - SDA -> A4, SCL -> A5
*/

// Reads the accelerometer and gyroscope and prints the tilt angles.
#include <Wire.h>
#include <MPU6050.h>

MPU6050 mpu;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  mpu.initialize();
  Serial.println(mpu.testConnection() ? "MPU6050 connected" : "MPU6050 not found");
}

void loop() {
  int16_t ax, ay, az, gx, gy, gz;
  mpu.getMotion6(&ax, &ay, &az, &gx, &gy, &gz);
  float roll  = atan2(ay, az) * 180.0 / PI;
  float pitch = atan2(-ax, sqrt((float)ay * ay + (float)az * az)) * 180.0 / PI;
  Serial.print("Roll: ");
  Serial.print(roll, 1);
  Serial.print("   Pitch: ");
  Serial.print(pitch, 1);
  Serial.print("   Gyro Z: ");
  Serial.println(gz / 131.0, 1);   // degrees per second
  delay(200);
}
