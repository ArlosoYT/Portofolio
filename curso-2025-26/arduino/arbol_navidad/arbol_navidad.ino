void setup() 
{
  for(int i=1;i<13;i++)
  {
    pinMode(i,OUTPUT);
  }
}

int apagar()
{
    analogWrite(9,0);
    analogWrite(10,0);
    analogWrite(11,0);
}

void loop() 
{
  for(int i=1;i<8;i++)
  {
    digitalWrite(i,HIGH);
    delay(100);
    digitalWrite(i,LOW);
  }

    analogWrite(9,156);
    analogWrite(10,220);
    analogWrite(11,156);
    delay(1000);
    apagar();
    analogWrite(9,16);
    analogWrite(10,120);
    analogWrite(11,255);
    delay(1000);
    apagar();

}
