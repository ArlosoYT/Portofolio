#include "Arduino.h"
#include "Ldr.h"

Ldr::Ldr(int pin)
{
	pon=pin;
	pinMode(pon,INPUT);
}

int Ldr::leer()
{
	digitalRead(pon);
	return pon;
}

Led::Led(int pin)
{
	pon=pin;
	pinMode(pon,OUTPUT);	
}

void Led::encender()
{
	digitalWrite(pon,HIGH);
}

void Led::apagar()
{
	digitalWrite(pon,LOW);
}
