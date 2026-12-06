/*
	convertir de letras a binario carita fachera facherita
*/

#include<iostream>

#include<vector>

using namespace std;

char letra2;
vector<char> letra;

bool texto()
{
	cin>>letra2;
	if(letra2=='0')
	{
		return false;
	}
	letra.push_back(letra2);
}

int main()
{
	cout<<"Escribe el texto en MAYUSCULAS con un 0 al final: ";
	while(texto()==true)
	{
		texto();
	}
	
	for(int i=0;i<letra.size();++i)
	{
		switch(letra[i])
	 {
	 	case ',':
	 		cout<<"101100";
	 		break;
	 		
	 	case '.':
	 		cout<<"101110";
	 		break;
	 	
		case ' ':
			cout<<"100000";
			break;
			
		case 'A':
			cout<<"1000001";
			break;
			
		case 'B':
			cout<<"1000010";
			break;
			
		case 'C':
			cout<<"1000011";
			break;
			
		case 'D':
			cout<<"1000100";
			break;
			
		case 'E':
			cout<<"1000101";
			break;
			
		case 'F':
			cout<<"1000110";
			break;
			
		case 'G':
			cout<<"1000111";
			break;
			
		case 'H':
			cout<<"1001000";
			break;
			
		case 'I':
			cout<<"1001001";
			break;
			
		case 'J':
			cout<<"1001010";
			break;
			
		case 'K':
			cout<<"1001011";
			break;
			
		case 'L':
			cout<<"1001100";
			break;	
		
		case 'M':
			cout<<"1001101";
			break;
			
		case 'N':
			cout<<"1001110";
			break;
			
		case 'O':
			cout<<"1001111";
			break;
			
		case 'P':
			cout<<"1010000";
			break;
			
		case 'Q':
			cout<<"1010001";
			break;	
			
		case 'R':
			cout<<"1010010";
			break;
			
		case 'S':
			cout<<"1010011";
			break;
			
		case 'T':
			cout<<"1010100";
			break;	
		
		case 'U':
			cout<<"1010101";
			break;
			
		case 'V':
			cout<<"1010110";
			break;
			
		case 'W':
			cout<<"1010111";
			break;
			
		case 'X':
			cout<<"1011000";
			break;
			
		case 'Y':
			cout<<"1011001";
			break;	
			
		case 'Z':
			cout<<"1011010";
			break;
	 }
	 cout<<" ";
	}
}
