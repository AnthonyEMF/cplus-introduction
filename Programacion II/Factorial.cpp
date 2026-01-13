#include <iostream>

using namespace std;

// Calculo del factorial de un numero X! = 5! = 5x4x3x2x1; 0! = 1

int i,n;
long f;

main(){
	cout << "Factorial de un numero" << endl << endl << "Ingrese el valor a calcular: ";
	cin >> n;
	
	f=1;
	
	for(i=1;i<=n;i++){
		f = f*i;
	}
	
	cout << endl << "Resultado: " << f;
	
	return 0;
}
