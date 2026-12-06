int azul=6;
int verde=5;
int rojo=3;
int i=0;
int infra=0;

//Matematica

int potenc;

float proporA;
float proporV;
float proporR;

int potencFA;
int potencFV;
int potencFR;

void setup() 
{
  pinMode(rojo,OUTPUT);
  pinMode(verde,OUTPUT);
  pinMode(azul,OUTPUT);
  pinMode(8,INPUT); //infrarrojos
  pinMode(A0,INPUT); // potenciometro
  analogWrite(azul,0);
  analogWrite(rojo,0);
  analogWrite(verde,0);
}

void A()
{
  i=random(0,255);
  analogWrite(azul,potencFA);
}

void R()
{
  i=random(0,255);
  analogWrite(rojo,potencFR);
}

void V()
{
  i=random(0,255);
  analogWrite(verde,potencFV);
}

void off()
{
  analogWrite(azul,0);
  analogWrite(rojo,0);
  analogWrite(verde,0);
}

void CInfra()
{
  infra=digitalRead(8);
}

void ComproP()
{
  proporA=potenc/i;
  potencFA=potenc/proporA;
  proporR=potenc/i;
  potencFR=potenc/proporR;
  proporV=potenc/i;
  potencFV=potenc/proporV;
}

void loop() 
{
  ComproP();
   potenc=analogRead(A0)/4,01;
   infra=digitalRead(8);
   off();
   R();
   V();
   A();

}
