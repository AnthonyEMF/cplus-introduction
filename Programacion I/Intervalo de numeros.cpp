#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

main(){
	int limiteInferior, limiteSuperior, num;
    int suma = 0;
    int FueraIntervalo = 0;
    int DentroIntervalo = 0;
    int EnLimites = 0;
    int total = 0;
	
	cout << "Ingrese el limite superior: ";
    cin >> limiteSuperior;
	cout << "Ingrese el limite inferior: ";
    cin >> limiteInferior;
	
	while(limiteInferior >= limiteSuperior){
		cout << "\nEl limite inferior debe ser menor que el limite superior";
		cout << "\n\nIngrese el limite inferior: ";
    	cin >> limiteInferior;
	}

    srand(time(0));
    
    while (true) {
        num = rand() % (limiteSuperior + 501);
        cout << "Numero aleatorio: " << num << endl;

        if (num == 0) {
            break;
        }

        total++;

        if (num > limiteInferior && num < limiteSuperior) {
            suma += num;
            DentroIntervalo++;
        } else if (num == limiteInferior || num == limiteSuperior) {
            EnLimites++;
        } else {
            FueraIntervalo++;
        }
    }

    double porcentaje = (static_cast<double>(DentroIntervalo + EnLimites) / total) * 100;

    cout << "\nSuma de numeros dentro del intervalo: " << suma << endl;
    cout << "Cantidad de numeros fuera del intervalo: " << FueraIntervalo << endl;
    cout << "Cantidad de numeros dentro del intervalo: " << DentroIntervalo << endl;
    cout << "Cantidad de numeros en los limites del intervalo: " << EnLimites << endl;
    cout << "Porcentaje de numeros dentro del intervalo: " << porcentaje << "%" << endl;
	
	return 0;
}
