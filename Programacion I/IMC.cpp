#include <iostream>
#include <iomanip>

using namespace std;

double lbs, kg, mts, imc;

main(){
	cout << "Ingrese peso en libras del usuario: ";
	cin >> lbs;
	
	cout << endl << "Ingrese altura en metros del usuario: ";
	cin >> mts;
	
	kg = lbs*0.4536;
	
	imc = kg / (mts*mts);
	
	cout << endl << "Su indice de masa corporal es de: " << fixed << setprecision(2) << imc;
	
	return 0;
}
