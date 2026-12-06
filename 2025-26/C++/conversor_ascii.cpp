/*
 de Ascci a letra pasando por binario y con un toque de java - 30€
*/

#include<iostream>
#include<vector>

using namespace std;

vector<int> bin;

int bin2;

bool texto()
{
	cin>>bin2;
	if(bin2==0)
	{
		return false;
	}
	bin.push_back(bin2);
}

int main()
{
	cout<<"Escribe el texto con un 0 al final: ";
	while(texto()==true)
	{
		texto();
	}
	
	for(int i=0;i<bin.size();i++)
	{
	 switch(bin[i])
	 {
	 	case 101100:
	 		cout<<",";
	 		break;
	 		
	 	case 101110:
	 		cout<<".";
	 		break;
	 	
		case 100000:
			cout<<" ";
			break;
			
		case 1000001:
			cout<<"A";
			break;
			
		case 1000010:
			cout<<"B";
			break;
			
		case 1000011:
			cout<<"C";
			break;
			
		case 1000100:
			cout<<"D";
			break;
			
		case 1000101:
			cout<<"E";
			break;
			
		case 1000110:
			cout<<"F";
			break;
			
		case 1000111:
			cout<<"G";
			break;
			
		case 1001000:
			cout<<"H";
			break;
			
		case 1001001:
			cout<<"I";
			break;
			
		case 1001010:
			cout<<"J";
			break;
			
		case 1001011:
			cout<<"K";
			break;
			
		case 1001100:
			cout<<"L";
			break;	
		
		case 1001101:
			cout<<"M";
			break;
			
		case 1001110:
			cout<<"N";
			break;
			
		case 1001111:
			cout<<"O";
			break;
			
		case 1010000:
			cout<<"P";
			break;
			
		case 1010001:
			cout<<"Q";
			break;	
			
		case 1010010:
			cout<<"R";
			break;
			
		case 1010011:
			cout<<"S";
			break;
			
		case 1010100:
			cout<<"T";
			break;	
		
		case 1010101:
			cout<<"U";
			break;
			
		case 1010110:
			cout<<"V";
			break;
			
		case 1010111:
			cout<<"W";
			break;
			
		case 1011000:
			cout<<"X";
			break;
			
		case 1011001:
			cout<<"Y";
			break;	
			
		case 1011010:
			cout<<"Z";
			break;
	 }	
	}		
	
}
