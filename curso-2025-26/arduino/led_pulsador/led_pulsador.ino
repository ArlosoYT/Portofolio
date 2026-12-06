int LED=8;
int button=0;
bool encendido=false;



void setup() 
{
  pinMode(LED,OUTPUT);
  pinMode(6,INPUT);
  digitalWrite(LED,LOW);
}

void loop() 
{
  while(button==0)
  {
    button=digitalRead(6);
  }

  if(encendido==false)
  {
    digitalWrite(LED,HIGH);
    encendido=true;
  }
  else
  {
    digitalWrite(LED,LOW);
    encendido=false;
  }

  while(button>0)
  {
    button=digitalRead(6);
  }
}
