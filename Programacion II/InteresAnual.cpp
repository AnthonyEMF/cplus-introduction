#include <iostream>

using namespace std;

int i,a;
float ci,ti,interes,capital;

main(){
	cout << "Numero de anios: ";
	cin >> a;
	cout << "Capital inicial: ";
	cin >> ci;
	cout << "Interes anual: ";
	cin >> ti;
	
	for(i=1;i<=a;i++){
		interes = ci*(ti/100);
		capital = ci+interes;
		cout << endl << "Anio:" << i << endl;
		cout << "Capital Inicial:" << ci << endl;
		cout << "Interes:" << interes << endl;
		cout << "Capital:" << capital << endl;
		ci = capital;
	}
	
	return 0;
}
