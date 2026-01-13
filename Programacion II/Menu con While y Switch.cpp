#include <iostream>

using namespace std;

//Menu como while y switch

int op,a1,a2,res;

main(){
	while(op!=5){
		system("cls");
		cout << "1. Suma \n";
		cout << "2. Resta \n";
		cout << "3. Multiplicacion \n";
		cout << "4. Division \n";
		cout << "5. Salir \n";
		cout << "\n INGRESE SU OPCION: ";
		cin >> op;
	
		switch(op){
			case 1:
				cout << "\n SUMA \n";
				cout << "Ingrese primer argumento: ";
				cin >> a1;
				cout << "Ingrese segundo argumento: ";
				cin >> a2;
				res=a1+a2;
				cout << "El resultado de la Suma es de: " << res << endl << endl;
				break;
			case 2:
				cout << "\n RESTA \n";
				cout << "Ingrese primer argumento: ";
				cin >> a1;
				cout << "Ingrese segundo argumento: ";
				cin >> a2;
				res=a1-a2;
				cout << "El resultado de la Resta es de: " << res << endl << endl;
				break;
			case 3:
				cout << "\n MULTIPLICACION \n";
				cout << "Ingrese primer argumento: ";
				cin >> a1;
				cout << "Ingrese segundo argumento: ";
				cin >> a2;
				res=a1*a2;
				cout << "El resultado de la Multiplicacion es de: " << res << endl << endl;
				break;
			case 4:
				cout << "\n DIVISION \n";
				cout << "Ingrese primer argumento: ";
				cin >> a1;
				cout << "Ingrese segundo argumento: ";
				cin >> a2;
				res=a1/a2;
				cout << "El resultado de la Division es de: " << res << endl << endl;
				break;
			case 5:
				cout << "\n Fin de ejecucion \n";
				break;
			default:
				cout << "\n OPCION NO VALIDA \n";
				break;
		}
		system("pause");
	}
	
	return 0;
}
