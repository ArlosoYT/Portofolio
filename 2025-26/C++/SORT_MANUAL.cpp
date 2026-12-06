/*
    Metodo sort por burbuja
*/

#include<ctime>
#include<iostream>
#include<cstdlib>

using namespace std;

int ordenacion[8];
int memoria;

int main()
{
	srand(time(NULL));
	
	for(int i=0;i<9;i++)
	{
	ordenacion[i]=rand()%99;
	}
	
	for(int i=0;i<9;i++)
	{
	cout<<ordenacion[i];
	cout<<endl;
	}

	for(int i=0;i<8;i=i+1)
		{
			if(ordenacion[0]<ordenacion[1])
			{
			cout<<"El numero: ";
			cout<<ordenacion[0];
			cout<<" es menor a ";
			cout<<ordenacion[1];
			cout<<endl;
			memoria=ordenacion[1];
			ordenacion[1]=ordenacion[0];
			ordenacion[0]=memoria;
			}
			
			if(ordenacion[i]<ordenacion[i+1])
			{
			cout<<"El numero: ";
			cout<<ordenacion[i];
			cout<<" es menor a ";
			cout<<ordenacion[i+1];
			cout<<endl;
			memoria=ordenacion[i+1];
			ordenacion[i+1]=ordenacion[i];
			ordenacion[i]=memoria;
			i=0;
			}
			
			
		}

	
	for(int i=0;i<8;i++)
	{
	cout<<endl;
	cout<<"ORDENADOS:";
	cout<<ordenacion[i];
	cout<<endl;
	}
	
}
