#include <iostream>

using namespace std;

int n;

main(){
	cout << "Ingresar un numero: ";
	cin >> n;
	cout << endl;
	
	if(n>0){
		cout << "Su numero es positivo";
	}else if(n<0){
		cout << "Su numero es negativo";
	}else{
		cout << "Su numero es cero";
	}
	
	return 0;
}
