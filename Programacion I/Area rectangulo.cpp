#include <iostream>

using namespace std;

int b, h, a;

main(){
	cout << "Ingresar medida de la base: ";
	cin >> b;
	cout << "Ingresar medida de la altura: ";
	cin >> h;
	
	a = b*h;
	
	cout << endl << "El area del rectangulo es igual a: " << a;
	
	return 0;
}
