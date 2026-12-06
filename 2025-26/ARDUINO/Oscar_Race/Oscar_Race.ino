/*
  OSCAR RACE MQUEEN VERSTAPPEN EDITION OMG 
*/

#include <Adafruit_NeoPixel.h>

Adafruit_NeoPixel led=Adafruit_NeoPixel (52,7,NEO_GRB+NEO_KHZ800);

void setup() 
{
  led.begin();

}

void loop() 
{
  
  for(int i=0;i<52;i++)
  {
  led.setPixelColor(i,led.Color(255,0,0));
  led.show();
  delay(100);
  led.setPixelColor(i-3,led.Color(0,0,0));
  }
}
