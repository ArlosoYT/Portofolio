#include <Ultrasonic.h>
#include <Servo.h>

Servo Izq;
Servo Der;

Ultrasonic Ultrasonidos(10,11);

int distancia;

void setup() 
{
  Izq.attach(7);
  Der.attach(8);
  pinMode(3,OUTPUT);
  pinMode(5,OUTPUT);
  Serial.begin(9600);
}

void delante()
{
  Izq.write(180);
  Der.write(0);
}

void atras()
{
  Izq.write(0);
  Der.write(180);
}

void derecha()
{
  Izq.write(180);
  Der.write(180);
}

void izquierda()
{
  Izq.write(0);
  Der.write(0);
}

void loop() 
{
  distancia=Ultrasonidos.read();
  Serial.println(distancia);
  delante();
  digitalWrite(5,LOW);
  digitalWrite(3,HIGH);
  if(distancia<=30)
  {
    digitalWrite(3,LOW);
    digitalWrite(5,HIGH);
    derecha();
    delay(1000);
  }
}
