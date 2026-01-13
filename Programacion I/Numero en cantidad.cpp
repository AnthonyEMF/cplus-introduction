#include <iostream>

using namespace std;

//Ejercicio 4.18

int i,j,num,ast=1;

main(){
	for(i=1;i<=5;i++){
		cout << "Ingresar numero " << i << ": ";
		cin >> num;
		
		while(num<1 || num>30){
			cout << "*Error: Debe ingresar numeros entre 1 y 30* \nIntentalo nuevamente: ";
			cin >> num;
		}
		
		for(j=1;j<=ast*num;j++){
			cout << "*";
		}
		
		cout << "(" << num << ")" << endl;
	}
	return 0;
}
