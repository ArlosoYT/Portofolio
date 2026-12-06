


int LED=9;
int LDR;

void setup() 
{
  pinMode(LED,OUTPUT);
  pinMode(A0,INPUT);
}

void loop() 
{
   LDR= analogRead(A0);

   if(LDR<=20)
   {
    digitalWrite(LED,HIGH);
   }
   else
   {
    digitalWrite(LED,LOW);
   }
  

}
