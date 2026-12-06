/* Simon dice Tryhard */

#include <Adafruit_NeoPixel.h>
#include <TM1637Display.h>

int A=2;
int B=3;
int C=4;
int D=5;
int RGB=7;
int CLK=9;
int DIO=10;

int colorR;

int Colores[4][3]={{255,0,0},
                  {0,255,0},
                  {0,0,255},
                  {255,255,0}};

Adafruit_NeoPixel leds=Adafruit_NeoPixel (12,RGB,NEO_GRB + NEO_KHZ800);
TM1637Display screen(CLK,DIO);

void setup() 
{
  pinMode(A,INPUT);
  pinMode(B,INPUT);
  pinMode(C,INPUT);
  pinMode(D,INPUT);

  leds.begin();
  screen.setBrightness(0x0f);
}

void loop() 
{
  colorR=random(0,4);
  for(int i=0;i<12;i++)
  {
    leds.setPixelColor(i,leds.Color(Colores[colorR][0],Colores[colorR][1],Colores[colorR][2]));
    leds.show();
    
  }
  delay(100);
}
