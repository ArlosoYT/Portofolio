/*
  Programa Tres en Raya
*/

#include <Adafruit_NeoPixel.h>

#include <Key.h>
#include <Keypad.h>

const byte C1=1; // PINES PULSADORES
const byte C2=2;
const byte C3=3;

const byte F1=4;
const byte F2=5;
const byte F3=6;

const byte pinLed=7;

byte pinesVerticales[3]={C1,C2,C3}; // La libreria necesita dos arrays
byte pinesHorizontales[3]={F1,F2,F3};

Adafruit_NeoPixel Vigo= Adafruit_NeoPixel (9,pinLed,NEO_GRB + NEO_KHZ800);

char carbonara[3][3]= //CAMBIAR A CHAR CON COMILLA SIMPLE SI SE QUIERE
{
  {1,2,3},
  {4,5,6},
  {7,8,9}
};

Keypad pulsadores= Keypad(makeKeymap(carbonara),pinesHorizontales,pinesVerticales,3,3);

char boton;

// Variables Tres en Raya

int juego()
{
  int tab[3][3]; // se resetean las variables
  bool tJ1=true; // Turno JUGADOR 1
  bool tJ2=false;
  bool end=false; // NO SE PIERDE NI SE TERMINA
  bool win=false;
  int turnos=0;
  byte valor;
  byte objetivo;
  int pos=99;
  
  for(int i=0;i<3;i++) // Se resetea la malla
  {
    for(int j=0;j<3;j++)
    {
      tab[i][j]=0;
    }
  }

  while(end==false)
  {
    if(win==false and turnos<9)
    {
      if(tJ1==true)
      {
        valor=1;
        objetivo=1; // Resultado de multiplicar las filas/columnas
      }
      else
      {
        valor=2;
        objetivo=8;
      }

      pos=99;

      if(tJ1==true)
      {
        while(pos==99)
        {
          pos=pulsadores.getKey();
 
          int i=(pos-1)/3; 
          int j=(pos-1)%3; 

          if(tab[i][j]!=0)
          {
            pos=99; //POSICION INCORRECTA
          }
          else
          {
            switch(pos)
            {
              case 1:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(6,Vigo.Color(255,0,0));
                break;
              case 2:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(5,Vigo.Color(255,0,0));
                break;
              case 3:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(0,Vigo.Color(255,0,0));
                break;
              case 4:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(7,Vigo.Color(255,0,0));
                break;
              case 5:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(4,Vigo.Color(255,0,0));
                break;
              case 6:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(1,Vigo.Color(255,0,0));
                break;
              case 7:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(8,Vigo.Color(255,0,0));
                break;
              case 8:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(3,Vigo.Color(255,0,0));
                break;
              case 9:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(2,Vigo.Color(255,0,0));
                break;
            }
            Vigo.show();
          }
        }
      }
      else
      {
        while(pos==99)
        {
          pos=pulsadores.getKey();

          int i=(pos-1)/3;
          int j=(pos-1)%3;

          if(tab[i][j]!=0)
          {
            pos=99; //POSICION INCORRECTA
          }
          else
          {
            switch(pos)
            {
              case 1:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(6,Vigo.Color(255,0,0));
                break;
              case 2:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(5,Vigo.Color(255,0,0));
                break;
              case 3:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(0,Vigo.Color(255,0,0));
                break;
              case 4:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(7,Vigo.Color(255,0,0));
                break;
              case 5:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(4,Vigo.Color(255,0,0));
                break;
              case 6:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(1,Vigo.Color(255,0,0));
                break;
              case 7:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(8,Vigo.Color(255,0,0));
                break;
              case 8:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(3,Vigo.Color(255,0,0));
                break;
              case 9:
                tab[i][j]=valor; // poner en la malla el valor y cambiar el color
                Vigo.setPixelColor(2,Vigo.Color(255,0,0));
                break;
            }
            Vigo.show();
          }
        }
      }
    
      turnos=turnos+1;

      int aux_d1=1;
      int aux_d2=1;

      for(int i=0;i<3;i++) // COMIENZA LA COMPROBACIÓN DEL GANADOR
      {
        int aux_i=1;
        int aux_j=1;

        aux_d1=aux_d1*tab[i][i];
        aux_d2=aux_d2*tab[i][3-(i+1)];

        for(int j=0;j<3;j++)
        {
          aux_i=aux_i*tab[i][j];
          aux_j=aux_j*tab[j][i];
        }

        if(aux_i==objetivo or aux_j==objetivo)
        {
          win=true;
        }
      }

      if(aux_d1==objetivo or aux_d2==objetivo)
      {
        win=true;
      }
      else
      {
        if(win!=true)
        {
          if(tJ1==true)
          {
            tJ1=false;
          }
          else
          {
            tJ1=true;
          }
        }
      }
    }
    else
    {
      if(win==true)
      {
        if(tJ1==true)
        {/*ANIMACION JUGADOR 1*/
          for(int j=0;j<9;j++)
          {
            for(int i=0;i<9;i++)
            {
            Vigo.setPixelColor(i,Vigo.Color(255,0,0));
            Vigo.show();
            }
           delay(100);
          }
        }
        else
        {/*ANIMACION JUGADOR 2*/
          for(int j=0;j<9;j++)
          {
            for(int i=0;i<9;i++)
            {
            Vigo.setPixelColor(i,Vigo.Color(0,255,0));
            Vigo.show();
            }
           delay(100);
          }
        }
      }
      else
      {
        /*EMPATE*/
        for(int j=0;j<9;j++)
          {
            for(int i=0;i<9;i++)
            {
            Vigo.setPixelColor(i,Vigo.Color(0,0,255));
            Vigo.show();
            }
           delay(100);
          }
      }
      end=true;
    }
  }
}

void setup() 
{
  Vigo.begin();

  for(int i=0;i<9;i++)
  {
    Vigo.setPixelColor(i,Vigo.Color(0,0,0));
    Vigo.show();
  }
}

void loop() 
{
  for(int i=0;i<9;i++)  //reseteo total
  {
    Vigo.setPixelColor(i,Vigo.Color(255,0,0));
    Vigo.show();
    delay(100);
  }
  for(int i=0;i<9;i++)  //reseteo total
  {
    Vigo.setPixelColor(i,Vigo.Color(255,0,0));
    Vigo.show();
  }

  juego();
}