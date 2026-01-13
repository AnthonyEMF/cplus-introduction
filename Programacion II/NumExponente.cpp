#include <iostream>

using namespace std;

// Potencia de un numero = 5*5*5*5*5

int b,e,i,p=1;

main(){
	cout << "Ingrese la base: ";
	cin >> b;
	cout << "Ingrese el exponente: ";
	cin >> e;
	
	for(i=1;i<=e;i++){
		p=p*b;
	}
	
	cout << endl << "Resultado: " << p;
	
	return 0;
}
