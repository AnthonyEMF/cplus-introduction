#include <iostream>
#include <iomanip>

using namespace std;

double din, pint, tint, a1, a2, a3;

main(){
	cout << "Ingresar cantidad de dinero ahorrado: ";
	cin >> din;
	cout << "Ingresar porcentaje de interes anual: ";
	cin >> pint;
	
	tint = pint / 100;
	a1 = (tint*din) + din;
	a2 = (tint*a1) + a1;
	a3 = (tint*a2) + a2;
	
	cout << endl << "El balance del primer anio es de: " << fixed << setprecision(2) << a1 << " Lps";
	cout << endl << "El balance del segundo anio es de: " << fixed << setprecision(2) << a2 << " Lps";
	cout << endl << "El balance del tercer anio es de: " << fixed << setprecision(2) << a3 << " Lps";
	
	return 0;
}
