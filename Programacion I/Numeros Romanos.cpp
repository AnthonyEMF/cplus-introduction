#include <iostream>

using namespace std;

//Ejercicio 4.33

string numeroRomano;
string unidades[] = {"", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"};
string decenas[] = {"", "X", "XX", "XXX", "XL", "L", "LX", "LXX", "LXXX", "XC"};
string centenas[] = {"", "C"};
int i;

main(){   
    cout << "Números romanos del 1 al 100:" << endl;

    for (i=1;i<=100;++i){
        numeroRomano = centenas[i / 100] + decenas[(i % 100) / 10] + unidades[i % 10];
        cout << numeroRomano << " - " << i << endl;
    }
    
	return 0;
}
