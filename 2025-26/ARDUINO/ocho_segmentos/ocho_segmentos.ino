void setup() 
{
  for(int i=13;i>6;i=i-1)
  {
    pinMode(i,OUTPUT);
  }
}

void uno()
{
  digitalWrite(10,HIGH);
  digitalWrite(7,HIGH);
}

void borrar()
{
  digitalWrite(10,LOW);
  digitalWrite(8,LOW);
  digitalWrite(9,LOW);
  digitalWrite(11,LOW);
  digitalWrite(13,LOW);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  digitalWrite(12,LOW);

}

void dos()
{
  digitalWrite(10,HIGH);
  digitalWrite(8,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(13,HIGH);
}

void tres()
{
  digitalWrite(10,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(13,HIGH);
  digitalWrite(8,HIGH);
}

void cuatro()
{
  digitalWrite(10,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(12,HIGH);
  digitalWrite(13,HIGH);
}

void cinco()
{
  digitalWrite(8,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(13,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(12,HIGH);
}

void seis()
{
  digitalWrite(8,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(13,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(12,HIGH);
}

void siete()
{
  digitalWrite(10,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(11,HIGH);
}

void ocho()
{
  digitalWrite(10,HIGH);
  digitalWrite(8,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(13,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(12,HIGH);
}

void nueve()
{
  digitalWrite(10,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(13,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(12,HIGH);
}

void cero()
{
  digitalWrite(8,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(11,HIGH);
  digitalWrite(7,HIGH);
  digitalWrite(6,HIGH);
  digitalWrite(12,HIGH);
  digitalWrite(10,HIGH);
}


void loop() 
{
  borrar();
  uno();
  delay(100);
  borrar();
  dos();
  delay(100);
  borrar();
  tres();
  delay(100);
  borrar();
  cuatro();
  delay(100);
  borrar();
  cinco();
  delay(100);
  borrar();
  seis();
  delay(100);
  borrar();
  siete();
  delay(100);
  borrar();
  ocho();
  delay(100);
  borrar();
  nueve();
  delay(100);
  borrar();
  cero();
  delay(100);

}
