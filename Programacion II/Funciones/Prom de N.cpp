#include<iostream>
#include<stdio.h>

using namespace std;

int n,i;
float nota,acum;

float evaluar(float nota){
	if(nota>=65){
		cout << ">>Aprobado" << endl;
	}else{
		cout << ">>Reprobado" << endl;
	}
}

float prom(int n, float acum){
	float p = acum/n;
	return p;
}

main(){
	cout << "Ingrese cuantas notas desea promediar: ";
	cin >> n;
	
	for(i=1;i<=n;i++){
		cout << endl << "Ingresar la nota #" << i << ": ";
		cin >> nota;
		
		acum+=nota;
		evaluar(nota);
	}
	
	cout << endl << "El promedio es de: " << prom(n,acum);
	
	return 0;
}
