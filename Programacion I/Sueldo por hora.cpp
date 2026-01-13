#include <iostream>

using namespace std;

int hr, phr, hrex, total;

main(){
	cout << "Ingresar cantidad de horas trabajadas: ";
	cin >> hr;
	cout << endl << "Ingresar pago por hora trabajada: ";
	cin >> phr;
	cout << endl << "Ingresar cantidad de horas extras trabajadas: ";
	cin >> hrex;
	
	total = hr*phr + hrex*phr + hrex*phr/2;
	
	cout << endl << "El Total a pagar es de: " << total;
	
	return 0;
}
