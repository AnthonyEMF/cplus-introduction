#include <iostream>

using namespace std;

//Ejercicio 4.27

int lado1,lado2,hipotenusa;

main(){
	cout << "Ternas Pitagoricas" << endl;
	for(lado1=1;lado1<=500;lado1++){
		for(lado2=lado1;lado2<=500;lado2++){
			for(hipotenusa=lado2;hipotenusa<=500;hipotenusa++){
				if(lado1*lado1 + lado2*lado2 == hipotenusa*hipotenusa){
					cout << "Hipotenusa: " << hipotenusa << ", Lado 1: " << lado1 << ", Lado 2: " << lado2 << endl;
				}
			}
		}
	}
	return 0;
}
