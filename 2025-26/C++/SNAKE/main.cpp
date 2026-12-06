#include<graphics.h>
#include<iostream>

using namespace std;

int snakeX=0;
int snakeY=0;

char tecla;
char tecla2;

char direccion='d';

bool FIN=false;

int snake(int x,int y)
{
	setcolor(15);
	setfillstyle(1,15);
	setbkcolor(0);
	setfillstyle(1,2);
	
    fillellipse(470+x,500+y,23,18);
    

	fillellipse(500+x,500+y,25,20);
	
	setfillstyle(1,15);
	setcolor(0);
	fillellipse(505+x,509+y,7,7);
	fillellipse(505+x,491+y,7,7);
	
	setfillstyle(1,3);
	setcolor(15);
	fillellipse(505+x,509+y,4,4);
	fillellipse(505+x,491+y,4,4);
	
	setfillstyle(1,0);
    setcolor(0);	
	fillellipse(505+x,509+y,2,2);
	fillellipse(505+x,491+y,2,2);
	
	circle(518+x,498+y,2);
	circle(518+x,502+y,2);
}


int perder()
{
	if(snakeY==460 or snakeY==-460 or snakeX==460 or snakeX==-460)
	{
		FIN=true;
	}
}

int abajo()
{
	cleardevice();
	snakeY=snakeY+2;
	snake(snakeX,snakeY);

}

int arriba()
{
	cleardevice();
	snakeY=snakeY-2;
	snake(snakeX,snakeY);

}

int derecha()
{
	cleardevice();
	snakeX=snakeX+2;
	snake(snakeX,snakeY);

}

int izquierda()
{
	cleardevice();
	snakeX=snakeX-2;
	snake(snakeX,snakeY);

}

int main()
{
	initwindow(1000,1000);

    while(FIN==false)
    {
    	snake(snakeX,snakeY);
    	perder();
    	if(kbhit())
		{
			tecla=getch();
		}
	
		switch(tecla)
		{	
		case 's':
			direccion='s';
			while(((tecla2!='w') and (tecla2!='a') and (tecla2!='d')) and FIN==false)
			{
			abajo();
			if(kbhit())
			{
			tecla2=getch();
				if(tecla2!='s')
				{
					break;
				}
			}
			perder();
			Sleep(20);
			}
			break;
		
		case 'w':
			direccion='w';
			while(((tecla2!='s') and (tecla2!='a') and (tecla2!='d')) and FIN==false)
			{
			arriba();
			if(kbhit())
			{
			tecla2=getch();
				if(tecla2!='w')
				{
					break;
				}
			}
			perder();
			Sleep(20);
			}
			break;
			
		case 'a':
			direccion='a';
			while(((tecla2!='w') and (tecla2!='s') and (tecla2!='d')) and FIN==false)
			{
			izquierda();
			if(kbhit())
			{
			tecla2=getch();
				if(tecla2!='a')
				{
					break;
				}
			}
			perder();
			Sleep(20);
			}
			break;
			
		case 'd':
			direccion='d';
			while(((tecla2!='w') and (tecla2!='a') and (tecla2!='s')) and FIN==false)
			{
			derecha();
			if(kbhit())
			{
			tecla2=getch();
				if(tecla2!='d')
				{
					break;
				}
			}
			perder();
			Sleep(20);
			}
			break;
			
		default:
			cleardevice();
			if(direccion='w')
			{
				arriba();
			}
			if(direccion='a')
			{
				izquierda();
			}
			if(direccion='s')
			{
				abajo();
			}
			if(direccion='d')
			{
				derecha();
			}
		
			perder();
			break;
		}
	
}
	
	getch();
	closegraph();
	
	
}
