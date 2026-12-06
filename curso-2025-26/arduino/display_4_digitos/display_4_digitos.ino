#include <TM74HC595Display.h>

int pin_SCLK=7;
int pin_RCLK=6;
int pin_DIO=5;

char numeros[10];

TM74HC595Display pantalla (pin_SCLK,pin_RCLK,pin_DIO);

void setup() 
{
  numeros[0]=0xC0;
  numeros[1]=0xF9;
  numeros[2]=0xA4;
  numeros[3]=0xB0;
  numeros[4]=0x99;
  numeros[5]=0x92;
  numeros[6]=0x82;
  numeros[7]=0xF8;
  numeros[8]=0x80;
  numeros[9]=0x90;
}

void loop() 
{
  pantalla.set(numeros[5],3);

}
