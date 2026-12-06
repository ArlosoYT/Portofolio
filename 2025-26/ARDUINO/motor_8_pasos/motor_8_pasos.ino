int pasos[8][4]=
{
  {1,0,0,0},
  {1,1,0,0},
  {0,1,0,0},
  {0,1,1,0},
  {0,0,1,0},
  {0,0,1,1},
  {0,0,0,1},
  {1,0,0,1},
};

void setup() 
{
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);

}

void loop() 
{
  for(int i=0;i<8;i++)
  {
    int orden=11;
    for(int u=0;u<4;u++)
    {
      digitalWrite(orden,pasos[i][u]);
      delay(2);
      orden=orden-1;
    }
  }
  

}