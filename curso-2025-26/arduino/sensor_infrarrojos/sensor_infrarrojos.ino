#include <electronica.h>

/*
  Sensor Infrarrojos + LED
*/



Infrarrojos Infrarrojos(6,4);

void setup() 
{
  Serial.begin(9600);

}

void loop() 
{
  Infrarrojos.comprobar();
  Serial.println(digitalRead(6));
}
