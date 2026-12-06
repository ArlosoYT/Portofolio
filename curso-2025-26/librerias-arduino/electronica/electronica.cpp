#include "Arduino.h"
#include "electronica.h"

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

Ldr::Ldr(int pin, int pin2)
{
	pan=pin;
	pan2=pin2;
	pinMode(pan,INPUT);
	pinMode(pan2,OUTPUT);
}

int Ldr::leer()
{
	analogRead(pan);
	return pan;
}

int Ldr::calibration(int calibration)
{
	calibrar=calibration;
	return calibrar;
}

int Ldr::comprobar()
{
	read=analogRead(pan);
	if(read>=calibrar)
	{
		digitalWrite(pan2,HIGH);
	}
	else
	{
		digitalWrite(pan2,LOW);
	}
}

Infrarrojos::Infrarrojos(int pin, int pin2)
{
	pun=pin;
	pun2=pin2;
}

int Infrarrojos::comprobar()
{
	lectura=digitalRead(pun);
	if(lectura!=0)
	{
		digitalWrite(pun2,HIGH);
	}
	else
	{
		digitalWrite(pun2,LOW);
	}
}
