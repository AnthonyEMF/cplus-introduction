#include<iostream>

using namespace std;

int i,j,l;

main(){
	cout << "Ingrese cantidad de lineas a dibujar: ";
	cin >> l;
	
	while(l<4 || l%2 != 0){
		cout<<"\nError: Solo puede ingresar lineas pares y mayores o iguales a 4";
		cout << "\n\nIngrese cantidad de lineas a dibujar: ";
		cin >> l;
	}
	
	for(i=1;i<=l/2;i++){
		for(j=1;j<=i;j++){
			cout << "*";
		}
		cout<<endl;
	}
	
	for(i=1;i<=l/2;i++){
		for(j=i;j<=l/2;j++){
			cout << "*";
		}
		cout << endl;
	}	
	
	return 0;
}
