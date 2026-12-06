/*
	Programa comparacion comparaciones comparadas.
*/
#include<iostream>
using namespace std;
float num[5]={};
int aux;

int main()
{
	for(int i=0;i<5;i++)
	{
		cout<<"Dame un numero: ";
		cin>>num[i];
		cout<<endl;
	}
	for(int i=0;i<5;i++)
	{
		for(int u=0;u<5;u++)
		{
			if(num[u+1]>num[u])
			{
				aux=num[u];
				num[u]=num[u+1];
				num[u+1]=aux;
			}	
		}	
	}
	cout<<"Los numeros en orden son: ";
	cout<<endl;
	for(int i=0;i<5;i++)
	{
		cout<<num[i];
		int numR=num[i];
		if(numR%2==0)
		{
			cout<<" El numero es par";
		}
		cout<<endl;
	}
}
