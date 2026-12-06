// CONVERSOR DE DECIMAL A BINARIO
// "Programador" : Alonso Dueñas
// FECHA : 13/9/24

#include<iostream>
using namespace std;

int decimal;
int valores[8]={128,64,32,16,8,4,2,1};
int binario[8];

int main ()
{
	cout<<"Introduce un numero decimal: ";
	cin>>decimal;
	
  for (int i=0;i<=7;i++)
  {
		
	if (decimal-valores[i]>=0)
	{
		binario[i]=1;
		decimal=decimal-valores[1];
	}
	else
	{
		binario[i]=0;
	}
	
	cout<<binario[i];
  }
  
}

