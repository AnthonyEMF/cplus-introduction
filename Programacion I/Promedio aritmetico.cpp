#include <iostream>
#include <iomanip>

using namespace std;

float n1, n2 , n3, p;

main(){
	cout << "Ingresar primera calificacion: ";
	cin >> n1;
	cout << "Ingresar segunda calificacion: ";
	cin >> n2;
	cout << "Ingresar tercera calificacion: ";
	cin >> n3;
	
	p = (n1+n2+n3)/3;
	
	cout << endl << "El promedio aritmetico es de: " << fixed << setprecision(2) << p;
	
	return 0;
}
