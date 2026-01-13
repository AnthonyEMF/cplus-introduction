#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

//Ejercicio 1

main(){
	int i=1,num=0,res;
	
	srand(time(NULL));
	cout<<"------ ADIVINA EL NUMERO ENTRE 1 Y 500 ------\n\nIntentos maximos: 10\n\n";
	num=rand()%500;
	
	//cout<<"Respuesta: "<<num<<endl<<endl;
	
	while(i<=10 && res!=num){
		cout<<"Intento #"<<i<<" Ingrese un numero: ";
		cin>>res;
		
		while(res<1 || res>500){
			cout<<"Error: Solo se permiten numeros entre 1 y 500\n\n";
			cout<<"Intento #"<<i<<" Ingrese un numero: ";
			cin>>res;
		}
		
		if(res==num){
			cout<<"\n-*-*-* Felicidades! has acertado, la respuesta es: "<<num<<" *-*-*-";
		}else if(res<num){
			cout<<"\n--- Incorrecto: El numero aleatorio es mayor ---\n\n";
		}else{
			cout<<"\n--- Incorrecto: El numero aleatorio es menor ---\n\n";
		}
		
		i++;
	}
	
	if(res!=num){
		cout<<"------ Se acabaron los intentos, el numero era "<<num<<" suerte a la proxima! ------";
	}
	
	return 0;
}
