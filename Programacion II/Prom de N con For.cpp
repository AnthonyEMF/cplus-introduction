#include <iostream>

using namespace std;

int i,n;
float nota,p,acum;

main(){
	cout << "Ingrese cuantas calificaciones desea promediar: ";
	cin >> n;
	
	for(i=1;i<=n;i++){
		cout << endl << "Ingrese la nota " << i << ": ";
		cin >> nota;
		
		if(nota<0 || nota>100){
			cout << endl << "Error: Debe ingresar valores entre 0 y 100" << endl;
			i--;
		}else{
			acum+=nota;
			//acum=acum+nota
		}
	}
	
	p = acum/n;
	cout << "El promedio es de: " << p;
	
	return 0;
}
