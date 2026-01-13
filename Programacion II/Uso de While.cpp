#include <iostream>

using namespace std;

//uso del while
//sumar un conjunto de datos hasta que el usuario ingrese un numero negativo

int suma=0, i=0, numero;

main(){
	cout << "Ingrese un numero negativo para terminar: \n\n";
	numero = 1;
	
	while(numero>0){
		i++;
		cout << "Ingresar el numero " << i << ": ";
		cin >> numero;
		
		if(numero>0){
			suma+=numero;
		}else{
			i--;
		}
	}
	
	cout << "Se ingresaron " << i << " numeros\n";
	cout << "La suma de los numeros ingresados es de: " << suma;
	
	return 0;
}
