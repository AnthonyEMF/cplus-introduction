#include <iostream>

using namespace std;

int n, m, c, r;

main(){
	cout << "Ingresar el numero dividendo: ";
	cin >> n;
	
	cout << "Ingresar el numero divisor: ";
	cin >> m;
	
	c = n / m;
	r = n % m;
	
	cout << endl << "Cociente es igual a: " << c << endl;
	cout << "Residuo es igual a: " << r;
	
	return 0;
}
