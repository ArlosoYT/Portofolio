/*
	CONVERSOR DECIMAL A BINARIO
*/

#include<iostream>

using namespace std;

int numero;
int numero2;

int i=0;

int bin[8]={128,64,32,16,8,4,2,1};
int bin2[8];

int main()
{
	cout<<"Dime un numero decimal para pasarlo a binario: ";
	cin>>numero;
	cout<<endl;
	
	for(i=0;i<16;i++)
	{
		if(numero==bin[i])
		{
			bin2[i]=1;
			i=17;
		}
		numero=numero-bin[i];
		if(numero>0)
		{
			bin2[i]=1;
		}
		else
		{
			bin2[i]=0;
			numero=numero+bin[i];
		}
	}
	
	cout<<"El numero en binario es: ";
	for(int t=0;t<16;t++)
	{
		cout<<bin2[t];
	}
}
