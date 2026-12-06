/*
 de Ascci a letra pasando por binario y con un toque de java - 30€
*/

#include<iostream>

using namespace std;

long int bin;

double bin2[8];

int decimal[8]={128,64,32,16,8,4,2,1};

int main()
{
	cout<<"Escribe cada letra de la palabra: ";
	cin>>bin;
	
	for(int i=0;i<8;i++)
	{
		bin=bin2[i];
	}
	cout<<endl;
}
