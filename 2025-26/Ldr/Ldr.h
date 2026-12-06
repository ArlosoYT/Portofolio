#include"Arduino.h"
#include<string.h>

class Led
{
	public:
		Led(int pin);
		void encender();
		void apagar();
	private:
		int pon;
};

class Ldr
{
	public:
		Ldr(int pin);
		int leer();
	private:
		int pon;
};
