/*
  7 segmentos
*/

byte a=12;
byte b=13;
byte c=8;
byte d=7;
byte e=6;
byte f=11;
byte g=10;
byte dp=9;

int zero()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
}

int one()
{
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
}

int two()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(d,HIGH);
}

int three()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
}

int four()
{
  digitalWrite(f,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(c,HIGH);
}

int five()
{
  digitalWrite(a,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
}

int six()
{
  digitalWrite(a,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(dp,HIGH);
}

int seven()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
}

int eight()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}

int nine()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}

int borrar()
{
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}

void setup() 
{
  for(int i=6;i<14;i++)
  {
    pinMode(i,OUTPUT);
  }
}

void loop() 
{
  borrar();
  zero();
  delay(1000);

  borrar();
  one();
  delay(1000);

  borrar();
  two();
  delay(1000);

  borrar();
  three();
  delay(1000);

  borrar();
  four();
  delay(1000);

  borrar();
  five();
  delay(1000);

  for(int i=0;i<6;i++)
  {
  borrar();
  six();
  delay(100);

  borrar();
  seven();
  delay(100);
  }

  eight();
  delay(1000);
  borrar();

  nine();
  delay(1000);
}