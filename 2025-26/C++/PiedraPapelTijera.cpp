/*

	piedra papel tijera contra maquina

*/
#include<iostream>
#include<ctime>
#include<cstdlib>

using namespace std;

int respuesta;

int maquina;

int numP=1; // numero partidas

int CPU=0; // ganadas de la cpu

int J=0; // ganadas Jugador

int main()
{
	while(numP<=5)
	{
	srand(time(NULL));
	
	maquina= 1+rand()%3;
	
	cout<<"CPU: "<<CPU<<"	   J1: "<<J;
	
	cout<<" \n \n Dime que quieres sacar: \n \n 1:Piedra \n 2:Papel \n 3:Tijera \n \n Tu respuesta: ";
	cin>>respuesta;
	
	if(respuesta!=1 or respuesta!=2 or respuesta!=3)
	{
		cout<<" \n \n 404 ERROR";
	}
	
	if(respuesta==maquina)
	{
		if(respuesta==1) cout<<"Ambos habeis sacado piedra";
		if(respuesta==2) cout<<"Ambos habeis sacado papel";
		if(respuesta==3) cout<<"Ambos habeis sacado tijera";
		CPU+=1;
		J+=1;
	}
	
	if(respuesta==2 and maquina==1)
	{
	cout<<"Has ganado, la maquina saco piedra y tu papel";
	J+=1;
	}
	if(respuesta==2 and maquina==3)
	{
	cout<<"Has perdido, la maquina saco tijera y tu papel";
	CPU+=1;
	} 
	
	if(respuesta==1 and maquina==2)
	{
	cout<<"Has perdido, la maquina saco papel y tu piedra";
	CPU+=1;
	} 
	if(respuesta==3 and maquina==2)
	{
	cout<<"Has ganado, la maquina saco papel y tu tijera";
	J+=1;
	}
	
	if(respuesta==1 and maquina==3)
	{
	cout<<"Has ganado, la maquina saco tijera y tu piedra";
	J+=1;
	} 
	if(respuesta==3 and maquina==1)
	{
	cout<<"Has perdido, la maquina saco piedra y tu tijera";
	CPU+=1;
	} 
	
	numP+=1;
	system("cls");
	}
	
	cout<<"CPU: "<<CPU<<"	   J: "<<J;
	cout<<"\n \n";
	
	if(CPU<J) cout<<"HAS GANADO";
	
	if(CPU>J) cout<<"YOU DIED";
	
	if(CPU==J) cout<<"EMPATE";
}
