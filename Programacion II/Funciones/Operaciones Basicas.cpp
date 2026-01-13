#include<iostream>
#include<stdio.h>
#include<time.h>

using  namespace std;

float a,b;

void solicitarnum(void){
	cout << "Ingrese numero A: ";
	cin >> a;
	cout << "Ingrese numero B: ";
	cin >> b;
}

float suma(float x, float y){
	return x+y;
}

float resta(float x, float y){
	return x-y;
}

float multiplicar(float x, float y){
	return x*y;
}

float dividir(float x, float y){
	return x/y;
}

void procesarnum(void){
	cout << "La suma es           : " << suma(a,b) << endl;
	cout << "La resta es          : " << resta(a,b) << endl;
	cout << "La multiplicacion es : " << multiplicar(a,b) << endl;
	cout << "La division es       : " << dividir(a,b) << endl;
}

main(){
	solicitarnum();
	procesarnum();
	
	return 0;
}
