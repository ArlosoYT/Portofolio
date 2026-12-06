#include <Servo.h>

Servo motorDerecho;
Servo motorIzquierdo;

void setup()
{
motorDerecho.attach(8);
motorIzquierdo.attach(7);

}

void loop()
{
motorDerecho.write(0);
motorIzquierdo.write(180);
delay(1000);
motorDerecho.write(180);
motorIzquierdo.write(0);
delay(1000);
}