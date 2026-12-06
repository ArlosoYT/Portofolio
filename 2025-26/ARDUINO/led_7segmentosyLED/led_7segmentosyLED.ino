int a=12;
int b=11;
int c=5;
int d=9;
int f=8;
int e=10;
int g=7;
int punt=6;

int borrar()
{
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
  digitalWrite(punt,LOW);
}

int nueve()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(punt,HIGH);
}

int ocho()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}

int siete()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
}

int seis()
{
  digitalWrite(a,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
  digitalWrite(punt,HIGH);
}

int cinco()
{
  digitalWrite(a,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}

int cuatro()
{
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}

int tres()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(g,HIGH);
}

int dos()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(g,HIGH);
}

int uno()
{
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
}

int cero()
{
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
}


void setup() 
{
  for(int i=4;i<=12;i++)
  {
    pinMode(i,OUTPUT);
  }
  borrar();

}

void loop() 
{
  borrar();
  digitalWrite(4,HIGH);
  nueve();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  digitalWrite(4,HIGH);
  borrar();
  digitalWrite(4,HIGH);
  ocho();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  siete();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  seis();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  cinco();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  cuatro();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  tres();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  dos();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  uno();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
  borrar();
  digitalWrite(4,HIGH);
  cero();
  delay(50);
  digitalWrite(4,LOW);
  delay(950);
}
