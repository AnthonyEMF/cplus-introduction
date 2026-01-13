#include <iostream>
#include <iomanip>

using namespace std;

//Promedio de n notas de 0 a 100

int i=1,n;
float acum,p,c;

main(){
	cout << "Ingresar cantidad de calificaciones a promediar: ";
	cin >> n;
	
	while(i<=n){
		cout << "Ingrese la calificacion " << i << ": ";
		cin >> c;
		
		while(c<0 || c>100){
			cout << "Error: Solo se pueden ingresar valores entre 0 y 100" << endl << endl;
			cout << "Ingrese la calificacion " << i << ": ";
			cin >> c;
		}
		
		acum+=c;
		i++;		
	}
	
	p = acum/n;
	cout << endl << "Su promedio es de " << fixed << setprecision(2) << p;
	
	return 0;
}
