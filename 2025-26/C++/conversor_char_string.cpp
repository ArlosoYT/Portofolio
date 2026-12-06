/*
	conversor de string a array
*/

#include<iostream>
#include<string.h>
#include<conio.h>

using namespace std;

char letras[99];
string nombre;
int longitud=1;

int main()
{
	cout<<"Introduzca su nombre: ";
	for(int i=0;i<99;i++)
	{
		cin>>letras[i];
		if(kbhit()=='13')
		{
			break;
		}
	}
	
	for(int i=0;i<10;i++)
	{
		cout<<letras[i];
		cout<<endl;
	}

}
