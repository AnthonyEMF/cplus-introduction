#include<iostream>
#include<stdlib.h>
#include<conio.h>
#include<time.h>

using namespace std;

/*Ejercicio 2
Hacer un programa que genere un numero aleatorio, luego que le pida al usuario que adivine el numero generado,
el usuario tiene una billetera electronica la cual el usuario debe indicar el valor inicial (Por ejemplo el usuario puede decir
que su capital inicial es de 500), seguidamente el usuario puede decidir cuanto desea apostar sobre la siguiente jugada,
si el usuario adivina entonces dobla el valor de su apuesta y lo ganado se suma a la billetera electronica, si el usuario
no adivina entonces el valor apostado se resta de su billetera electronica. El programa se detiene cuando el usuario
tiene en 0 su billetera o cuando decida no seguir jugando mas. Al final debe mostrar cuantas veces jugo, cuantas veces
gano y cuantas veces perdio asi como el valor final de su billetera electronica.
*/

main(){
	int num=0,res,wallet,ap;
	int plays=0,wins=0,loses=0;
	char des='s';
	
	cout<<"*/*/* ADIVINA EL NUMERO (Entre 1 y 5) */*/*\n\n";
	
	cout<<"Ingresar capital inicial de su billetera virtual: ";
	cin>>wallet;
	
	while(wallet<=0){
		cout<<"Error: El capital inicial debe ser mayor que 0\n\n";
		cout<<"Ingresar capital inicial de su billetera virtual: ";
		cin>>wallet;
	}
	
	while(wallet>0 && des=='s'){
		cout<<"\nValor de su apuesta: ";
		cin>>ap;
		
		while(ap>wallet || ap<1){
			cout<<"Error: Apuesta no valida\n";
			cout<<"\nValor de su apuesta: ";
			cin>>ap;
		}
		
		srand(time(NULL));
		num=rand()%5+1;
		
		//cout<<"RESPUESTA: "<<num<<endl;
		
		cout<<"\nCual cree que es el numero secreto?: ";
		cin>>res;
		
		while(res<1 || res>10){
			cout<<"Error: Respuesta no valida\n";
			cout<<"\nCual cree que es el numero secreto?: ";
			cin>>res;
		}
		
		if(res==num){
			cout<<"\n*-*-* Correcto!, la respuesta es: "<<num<<" *-*-*\nSe sumo la cantidad de "<<ap*2<<" a su billetera\n\n";
			wallet+=(ap*2);
			wins++;
		}else{
			cout<<"\n--- Incorrecto, la respuesta era: "<<num<<" ---\nSe resto la cantidad de "<<ap<<" a su billetera\n\n";
			wallet-=ap;
			loses++;
		}
		
		cout<<"-> Valor Actual de la billetera: "<<wallet<<endl<<endl;
		
		if(wallet>0){
			cout<<"Desea continuar?(s/n): ";
			cin>>des;
		}
		
		plays++;
	}
	
	cout<<"\nUsted jugo "<<plays<<" veces, gano "<<wins<<" y perdio "<<loses;
	cout<<"\nEl valor final de su billetera es de "<<wallet;
	cout<<"\nGracias por jugar! Vuelva pronto";
	
	getch();
	return 0;
}
