#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

int i=0,win=0,lose=0,lan,num,res;
double pwin;

main(){
	cout << "---- Cara o Cruz ----" << endl;
	cout << "Cuantas veces deseas lanzar la moneda?" << endl;
	cin >> lan;
	
	while(lan!=0){
		srand(time(NULL));
		num=1+rand()%2;
		
		//cout << "Respuesta: " << num << endl;
		
		cout << endl << "Lanzamiento #" << i+1 << " Adivina el lado (ingresar 1 para cara y 2 para cruz)" << endl;
		cin >> res;
		
		if(num==res){
			cout << endl << ">> Felicidades has acertado!" << endl;
			win++;
		}else{
			cout << endl << ">> Lo siento, no acertaste" << endl;
			lose++;
		}
		
		i++;
		lan--;
	}
	
	pwin = (static_cast<double>(win)/i)*100;
	
	cout << endl << "---- Juego finalizado ----";
	cout << endl << "Aciertos: " << win;
	cout << endl << "Fallos: " << lose;
	cout << endl << "Porcentaje de aciertos: " << pwin << "%";
	
	return 0;
}
