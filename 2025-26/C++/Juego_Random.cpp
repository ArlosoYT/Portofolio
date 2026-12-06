/*
	juego de azar
*/
#include<iostream>
#include<ctime>
#include<cstdlib>
#include<conio.h>
#include<windows.h>

using namespace std;

int numR[3];
char tecla;

bool again=true;

int main()
{
	while(again==true)
	{
		
	for(int i=0;i<4;i++)
	{
		numR[i]=0;
	}
	
	srand(time(NULL));
	
	while(not kbhit())
	{
		system("cls");
		cout<<"JUEGO DEL AZAR"<<endl<<endl;
		numR[0]=rand()%4;
		cout<<numR[0];
		Sleep(10);
		
	}
	
	tecla=getch();
	
	while(not kbhit())
	{
		system("cls");
		cout<<"JUEGO DEL AZAR"<<endl<<endl<<numR[0]<<"	";
		numR[1]=rand()%4;
		cout<<numR[1];
		Sleep(10);
	}
	
	tecla=getch();
	
	while(not kbhit())
	{
		system("cls");
		cout<<"JUEGO DEL AZAR"<<endl<<endl<<numR[0]<<"	"<<numR[1]<<"	";
		numR[2]=rand()%4;
		cout<<numR[2];
		Sleep(10);
	}
	
	if(numR[0]==numR[1] and numR[1]==numR[2])
	{
		system("cls");
		cout<<"JUEGO DEL AZAR"<<endl<<endl<<numR[0]<<"	"<<numR[1]<<"	"<<numR[2]<<"	"<<endl<<endl;
		cout<<"HAS GANADO";
		for(int i=0;i<25;i++)
		{
			system("color a");
			Sleep(25);
			system("color 7");
			Sleep(25);
		}
	}
	else
	{
		system("cls");
		cout<<"JUEGO DEL AZAR"<<endl<<endl<<numR[0]<<"	"<<numR[1]<<"	"<<numR[2]<<"	"<<endl<<endl;
		cout<<"HAS PERDIDO";
		for(int i=0;i<25;i++)
		{
			system("color 4");
			Sleep(25);
			system("color 7");
			Sleep(25);
		}
	}
	
	Sleep(500);
	
	cout<<endl<<endl<<"QUIERES SEGUIR JUGANDO? (S/N): ";
	cin>>tecla;
	
	if(tecla=='s' or tecla=='S')
	{
		again=true;
	}
	else
	{
		again=false;
	}
	
	}
}
