#include <iostream>

using namespace std;

// Escribir los primeros 10 numeros de la serie fibonacci

int i,a=0,b=1,c;
long r;

main(){
	cout << "Serie de Fibonacci" << endl;
	cout << endl << a << endl << b;
	
	for(i=1;i<=8;i++){
		c = a+b;
		cout << endl << c;
		a=b;
		b=c;
	}
	
	cout << endl << endl << "Estos son los primeros 10 numeros ";
	
	return 0;
}
