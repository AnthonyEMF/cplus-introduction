#include <iostream>
#include <iomanip>

using namespace std;

float n1, n2, n3, c1, c2, c3, p;

main(){
    cout << "Ingresar nota 1 y su credito: " << endl;
	cin >> n1 >> c1;
	cout << "Ingresar nota 2 y su credito: " << endl;
	cin >> n2 >> c2;
	cout << "Ingresar nota 3 y su credito: " << endl;
	cin >> n3 >> c3;
			
	p = ((n1*c1)+(n2*c2)+(n3*c3)) / (c1+c2+c3);
	
	cout << endl << "Su promedio ponderado es de: " << fixed << setprecision(2) << p;
    
	return 0;
}
