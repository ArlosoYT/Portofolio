/*
	conversor
*/

#include<iostream>

using namespace std;

int num;
int monOut[3];
int mon[3]={1,2,5};

int main()
{
	
	cout<<"Dame un numero entero: ";
	cin>>num;
	cout<<endl;

	monOut[2]=num/mon[2];
	if(num%mon[2]==1)
	{
		monOut[2]=monOut[2]-0,5;
	}
	
	num=num-mon[2]*monOut[2];
	
	monOut[1]=num/mon[1];
	if(num%mon[1]==1)
	{
		monOut[1]=monOut[1]-0,5;
	}
	
	num=num-mon[1]*monOut[1];
	
	monOut[0]=num/mon[0];
	
	cout<<"Billetes de 5: "<<monOut[2];
	cout<<endl;
	cout<<"Monedas de 2: "<<monOut[1];
	cout<<endl;
	cout<<"Monedas de 1: "<<monOut[0];
}
