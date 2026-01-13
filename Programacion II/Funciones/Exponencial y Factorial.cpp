#include<iostream>
#include<stdio.h>
#include<time.h>

using  namespace std;

float pot(float b, int e){
	float res = 1;
	for(int i=1;i<=e;i++){
		res = res*b;
	}
	return res;
}

int factorial(int f){
	int fac=1;
	for(int i=1;i<=f;i++){
		fac=fac*i;
	}
	return fac;
}

main(){
	int a,b,c;
	
	cout << "Ingresar valor A: ";
	cin >> a;
	cout << "Ingresar valor B: ";
	cin >> b;
	cout << "Ingresar valor C: ";
	cin >> c;
	
	float w = pot((pot(pot(a,c),b)*pot(factorial(c),a))/(pot(b,a)*factorial(b)),c);
	
	cout << endl << "Resultado: " << w;
	
	return 0;
}
