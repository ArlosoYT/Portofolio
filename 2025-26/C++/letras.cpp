/*
    Metodo sort por burbuja para letras
*/

#include<ctime>
#include<iostream>
#include<cstdlib>

using namespace std;

char letras[]={'a','b','c','d','e','f','g','h','j','k','l','m','n','o','p','q','r','s','t','u','v','x','y','z'};
int ordenacion[8];
int memoria;
int main()
{
	for(int i=0;i<9;i++)
	{
	ordenacion[i]=rand()%26;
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
		
	for(int i=8;i<0;i=i-1)
	{
	cout<<endl;
	cout<<"ORDENADOS:";
	cout<<letras[ordenacion[i]];
	cout<<endl;
	}
}
