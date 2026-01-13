#include <iostream>

using namespace std;

int l1,l2,l3,a1,a2,a3;

main(){
	cout << "Ingresar lado 1 y angulo 1: ";
	cin >> l1 >> a1;
	cout << "Ingresar lado 2 y angulo 2: ";
	cin >> l2 >> a2;
	cout << "Ingresar lado 3 y angulo 3: ";
	cin >> l3 >> a3;	
	
	if(a1 == 90 || a2 == 90 || a3 == 90){
		cout << endl << "Su triangulo es rectangulo.";
	}else if(l1 == l2 && l2 == l3){
		cout << endl << "Su triangulo es equilatero.";
	}else if(l1 != l2 && l2 != l3 && l1 != l3){
		cout << endl << "Su triangulo es escaleno.";
	}else{
		cout << endl << "Su triangulo es isosceles.";
	}
	
	return 0;
}
