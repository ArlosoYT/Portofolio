/*
	Calculadora dias
*/

#include<iostream>

using namespace std;

int mes[12]={31,28,31,30,31,30,31,31,30,31,30,31};

int diaU;
int mesU;
int anoU;

int anoF=2025;
int mesF=10;
int diaF=9;

int aux;

int bisiesto=0;

int main()
{
	cout<<"Dime el dia de tu nacimiento: "; cin>>diaU;
	cout<<"Dime el mes de tu nacimiento: "; cin>>mesU;
	cout<<"Dime el ano de tu nacimiento: "; cin>>anoU;
	
	anoF=anoF-anoU;
	
	diaF=anoF*365+diaU;
	
	for(int i=mesU;i<11;i++)
	{
		if(mesU==10)
		{
			i=12;
		}
		diaF=diaF+mes[i];
	}
	
	for(int i=anoU-1;i<2025;i++)
	{
		if((i+1)%4==0 and ((i+1)%100!=0 or (i+1)%400==0))
		{
		diaF=diaF+1;
		bisiesto=bisiesto+1;
		}
	}
	
	cout<<"Dias totales: "<<diaF;
	cout<<endl;
	
	diaF=diaF-anoF*365;
	
	int i=0;
	
	while(diaF>mes[i])
	{
		diaF=diaF-mes[i];
		
		i=i+1;
	}
	
	if(diaF==9)
	{
		diaF=0;
	}
	else
	{
		if(diaF>9)
		{
		diaF=diaF-9;
		}
		else
		{
			diaF=9-diaF;	
		}
	}
	
	cout<<"Viviste: "<<bisiesto<<" anos bisietos"<<endl;
	
	cout<<"Has vivido: "<<diaF<<" dias "<<i<<" meses y "<<anoF<<" anos";
	
}
