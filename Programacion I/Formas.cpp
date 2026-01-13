#include <iostream>

using namespace std;

//Ejercicio 4.16

int i,j;

main(){
	cout << "4.16\n Inciso A: \n\n";
	for(i=1;i<=10;i++){
		for(j=1;j<=i;j++){
			cout << "*";
		}
		cout << endl;
	}	
	cout << "\n------------\n";

	cout << "\n Inciso B: \n\n";
	for(i=1;i<=10;i++){
		for(j=i;j<=10;j++){
			cout << "*";
		}
		cout << endl;
	}	
	cout << "\n------------\n";
	
	cout << "\n Inciso C: \n\n";
	for(i=1;i<=10;i++){
		for(j=1;j<=i;j++){
			cout << " ";
		}
		for(j=i;j<=10;j++){
			cout << "*";
		}
		cout << endl;
	}	
	cout << "\n------------\n";
	
	cout << "\n Inciso D: \n\n";
	for(i=1;i<=10;i++){
		for(j=i;j<=10;j++){
			cout << " ";
		}
		for(j=1;j<=i;j++){
			cout << "*";
		}
		cout << endl;
	}	
	cout << "\n------------\n";
	
	return 0;
}
