#include <Arduino.h>
#include <Wire.h>
 
int motor1 = 3;
int motor2 = 5;
int motor3 = 6;
int motor4 = 9;
#define pino_pot1 A0
#define pino_pot2 A1
#define pino_pot3 A2
#define pino_pot4 A3

void setup() {
  Serial.begin(9600);
  pinMode(pino_pot1, INPUT);
  pinMode(pino_pot2, INPUT);
  pinMode(pino_pot3, INPUT);
  pinMode(pino_pot4, INPUT);
  pinMode(motor1, OUTPUT);
  pinMode(motor2, OUTPUT);
  pinMode(motor3, OUTPUT);
  pinMode(motor4, OUTPUT);
}

void loop()
{
  digitalWrite(motor1, HIGH);
  delayMicroseconds(map(analogRead(pino_pot1), 0, 1023, 580, 2300));
  digitalWrite(motor1, LOW);
  delayMicroseconds(5000);

//awsdfdsfsdfadf

  digitalWrite(motor2, HIGH);
  delayMicroseconds(map(analogRead(pino_pot2), 0, 1023, 580, 2300));
  digitalWrite(motor2, LOW);
  delayMicroseconds(5000);

  digitalWrite(motor3, HIGH);
  delayMicroseconds(map(analogRead(pino_pot3), 0, 1023, 580, 2300));
  digitalWrite(motor3, LOW);
  delayMicroseconds(5000);

  digitalWrite(motor4, HIGH);
  delayMicroseconds(map(analogRead(pino_pot4), 0, 1023, 580, 2300));
  digitalWrite(motor4, LOW);
  delayMicroseconds(5000);

  

}