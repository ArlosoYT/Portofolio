/*
    Libreria LED
*/
#include <Ldr.h>
#include <Led.h>

Ldr luz(A3);
Led diodo(9);

void setup() 
{
Serial.begin(9600);
}

void loop() 
{
  Serial.print(luz.ver());
  diodo.encender();
  delay(33);
  diodo.apagar();
  delay(33);
}