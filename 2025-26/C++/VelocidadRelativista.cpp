/*

	Programa tiempo relativo a la velocidad de la luz
*/

#include<iostream>
#include<cmath>

using namespace std;

float Gamma;
float tO;	// tiempo observador
float tV; // tiempo viajero
float V; // velocidad del viajero km/s
const int c=299792; // velocidad de la luz km/s

float diasT;

int meses;

int anos;

int dias;

int main()
{
	system("cls");
	cout<<"*********** Calculo Dilatacion Temporal ***********";
	
	cout<<"\n \nDame la velocidad del viajero en km/s: ";
	cin>>V;
	
	cout<<"\n \nDame el tiempo en anhos que pasan para el observador: ";
	cin>>tO;
	
	Gamma=1/(sqrt(1-(pow(V,2)/pow(c,2))));
	
	tV=tO/Gamma;
	
	diasT=tV*365;
	
	anos=diasT/365;
	
	meses= (diasT - anos*365)/30;
	
	dias= (diasT - anos*365 - meses*30);
	
	cout<<"\n \nEl tiempo que pasa para el viajero fue: ";
	cout<<dias;
	cout<<" Dias ";
	cout<<meses;
	cout<<" Meses";
if(anos!=0)
{
	cout<<anos;
	cout<<" y  Anos";
}
	

	
	
	
}
