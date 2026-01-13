#include <iostream>

using namespace std;

float r, a;

main(){
	cout << "Ingresar el radio del circulo: ";
	cin >> r;
	
	a = 3.14*r*r;
	
	cout << endl << "El area del circulo es de: " << a;
	
	return 0;
}
