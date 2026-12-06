/*
	libreria LED
*/

#include"Arduino.h"

class Led
{
	public:
		Led(int pin);
		void encender();
		void apagar();
	private:
		int pon;
};
