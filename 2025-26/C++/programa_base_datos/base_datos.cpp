/*
	Programa base de datos
*/

#include<iostream>
#include<fstream>
#include<string>

using namespace std;

int opcion1;
int opcionF;
string usuario[2];
int usuario2;

int menuprincipal()
{
	cout<<"	BASE DE DATOS \n Elige una opcion: \n 1:Incluir Clientes \n 2:Leer datos \n 3:Filtrar Clientes \n 4:Salir \n";
}

int introducirDatos()
{
	fstream datos("Datos.txt",ofstream::app);
	system("cls");
	cout<<"Introduzca nombre del cliente: ";
	cin>>usuario[0];
	cout<<"Introduzca su edad: ";
	cin>>usuario[1];
	datos<<"\n"<<usuario[0]<<"\n"<<usuario[1];
	datos.close();
}

int filtrar1(int edadF,int i)
{
	fstream datos("Datos.txt");
	string cliente;
	
	while(getline(datos,cliente))
	{
		if(i%2!=0)
		{
		usuario[0]=cliente;
		}
		else
		{
		usuario[1]=cliente;
		int usuario2=stoi(usuario[1]);
			if(i!=0 and usuario2[1]>edadF)
			{
			cout<<"Nombre: "<<usuario[0]<<endl;
			}
		}
		i=i+1;		
	}	
}

int filtrar2(int edadF,int i)
{
	fstream datos("Datos.txt");
	string cliente;
	
	while(getline(datos,cliente))
	{
		if(i%2!=0)
		{
		usuario[0]=cliente;
		}
		else
		{
		usuario[1]=cliente;
		int usuario2=stoi(usuario[1]);
			if(i!=0 and usuario2[1]<edadF)
			{
			cout<<"Nombre: "<<usuario[0]<<endl;
			}
		}
		i=i+1;		
	}	
}

int main()
{
	fstream datos("Datos.txt");
	while(opcion1!=4)
	{
		system("cls");
		menuprincipal();
	
		cout<<">>";
		cin>>opcion1;
	
		int i=0;
		switch(opcion1)
		{
			case 1:
				introducirDatos();
				break;
			case 3:
				cout<<"¿Como quieres filtrar la edad? \n Menor a mayor(1) || Mayor a menor(2) \n >>";
				cin>>opcionF;
				switch(opcionF)
				{
					case 1:
						filtrar1(edadF,i);
						break;
					case 2:
						filtrar2(edadF,i);
						break;
					default:
						cout<<"Formato Incorrecto";
						break;
				}
				break;
			case 4:
				cout<<"Fin del programa";
				break;
			case 2:
				fstream datos("Datos.txt");
				string cliente;
				
				while(getline(datos,cliente))
				{
					if(i%2!=0)
					{
						usuario[0]=cliente;
					}
					else
					{
						usuario[1]=cliente;
						if(i!=0)
						{
							cout<<"Nombre: "<<usuario[0]<<"		"<<"Edad: "<<usuario[1]<<endl;
						}
					}
					i=i+1;		
				}
				break;
		}
		cout<<endl;
		system("Pause");
	}
	
}
