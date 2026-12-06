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
		Ldr(int pin,int pin2);
		int leer();
		int comprobar();
		int calibration(int calibration);
	private:
		int pan;
		int pan2;
		int calibrar=800;
		int read;
};

class Infrarrojos
{
	public:
		Infrarrojos(int pin, int pin2);
		int comprobar();
	private:
		int pun;
		int pun2;	
		int lectura;
};
