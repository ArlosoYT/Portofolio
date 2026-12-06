/*
	CUATRO EN RAYA
	Programador: Arloso
*/

#include<graphics.h>
#include<iostream>

using namespace std;

char tecla=0;
bool ocupado=true;
int ocupado2=0;
bool ganador=false;

struct ficha
{
	int x;
	int y;
	string color;
	bool ocupada;
};

ficha tablero_data[7][6];


int tablero()
{
	setfillstyle(1,3);
	
	floodfill(100,100,400);
	
	setfillstyle(1,0);
	
	for(int i=0;i<6;i++)
	{
		for(int u=0;u<7;u++)
		{
			tablero_data[u][i].x=430+175*u;
			tablero_data[u][i].y=75+175*i;
	
			tablero_data[u][i].ocupada=0;
			
			fillellipse(tablero_data[u][i].x,tablero_data[u][i].y,60,60);
		}
	}
}

int main()
{
	initwindow(1920,1080);
	tablero();
	
	tecla=getch();
	setfillstyle(1,4);	
	
	switch(tecla)
	{
		case '1':
			for(int i=6;i>0;i--)
			{
				if(tablero_data[i][0].ocupada==0)
				{
					fillellipse(tablero_data[i][0].x,tablero_data[i][0].y,60,60);
					i=-100;
				}
			}
			
			break;
		default:
			break;
	}
		
	getch();
	closegraph();
}
