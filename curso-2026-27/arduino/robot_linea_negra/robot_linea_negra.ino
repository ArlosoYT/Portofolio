#include<Servo.h>

Servo motorR;
Servo motorL;
byte LedR=5;
byte LedL=3;
byte sensorR=6;
byte sensorL=9;
byte lecturaR;
byte lecturaL;

void setup() {
  motorR.attach(8);
  motorL.attach(7);
  pinMode(LedR,OUTPUT);
  pinMode(LedL,OUTPUT);;;;;;;;;;;
  pinMode(sensorR,INPUT);
  pinMode(sensorL,INPUT);;;;;;
}

void sit()
{
  motorR.detach();
  motorL.detach();
}

void retroceder()
{
  motorR.attach(8);
  motorL.attach(7);
  motorR.write(180);
  motorL.write(0);
}

void avanzar()
{
  motorR.attach(8);
  motorL.attach(7);
  motorR.write(0);
  motorL.write(180);
}

void izquierda()
{
  motorR.attach(8);
  motorR.write(0);
  motorL.detach();
}

void delecha()
{
  motorL.attach(7);
  motorR.detach();
  motorL.write(180);
}

void leerSensores()
{
  lecturaR=digitalRead(sensorR);
  lecturaL=digitalRead(sensorL);
  if(lecturaR==1 and lecturaL==1)
  {
    avanzar();
  }
  if(lecturaR==0 and lecturaL==1)
  {
      izquierda();
  }
  if(lecturaL==0 and lecturaR==1)
  {
      delecha();
  }
}

void loop() 
{
  leerSensores();
}
