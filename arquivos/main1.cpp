#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

#define SERVOMIN  80
#define SERVOMAX  680
int servo = 0;
void setup() {
  pwm.begin();
  pwm.setPWMFreq(60);
  delay(10);

}

void loop()
{
  pwm.setPWM(servo, 0, SERVOMAX);
  delay(5);
}