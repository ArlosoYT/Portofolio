/*
 Programa: Control  dun fucking servo de 180º
Por : Joan 
Fecha:13/05/26
*/

#include <Servo.h>

Servo servo;

void setup()
{
 servo.attach(4);

}



void loop()
{

for(int graos=0;graos<180;graos++)
{
servo.write(graos);
delay(10);

}
  for(int graos=180;graos>0;graos--)
  {
    servo.write(graos);
    delay(10);
  }

}