#include <iostream>

using namespace std;

int b, h, a;

main(){
	cout << "Ingresar medida de la base: ";
	cin >> b;
	cout << "Ingresar medida de la altura: ";
	cin >> h;
	
	a = (b*h)/2;
	
	cout << endl << "El area del triangulo es igual a: " << a;
	
	return 0;
}
