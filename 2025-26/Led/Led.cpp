#include "Arduino.h"
#include "Led.h"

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
