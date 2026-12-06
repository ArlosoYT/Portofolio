/*
 * 7 segmentos reloj
 */
#include <TM1637Display.h>

TM1637Display pantalla(7,6);

bool ya=false;

void setup() 
{
  pantalla.setBrightness(7);
}

int cuenta()
{
  for(int i=120;i>=100;i=i-1)
  {
     pantalla.showNumberDecEx(i,0b01000000,true);
     delay(1000);
  }
  for(int i=59;i>=0;i=i-1)
  {
    pantalla.showNumberDecEx(i,0b01000000,true);
    delay(1000);
  }
  ya=true;
}

void loop() 
{
  if(ya==false)
  {
    cuenta();
  }
  pantalla.clear();
  delay(500);
  pantalla.showNumberDecEx(0,0b01000000,true);
  delay(500);
}
