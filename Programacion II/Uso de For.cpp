#include <iostream>

using namespace std;

/* 

Ciclos de repeticion 
for(i=1;i<=n;i++)
	{
		//Sentencias de repeticion
	}
	
Contador --->
Acumulador/Temporal -->
Centinelas/Banderas/Flags -->	
	
	i++ <=> i=i+1
	
*/

int i,n;
int t,m;

main(){
	
	/* Salto de linea cada 10 numeros
	cout << "Ingrese hasta donde quiere hacer un conteo: ";
	cin >> n;
	
	for(i=1;i<=n;i++){
		cout << " " << i;
		if(i%10 == 0){
			cout << endl;
		}
	}
	*/
	
	//Tabla de multiplicacion de un numero t
	cout << "Ingrese la tabla de multiplicacion visualizar: ";
	cin >> t;
	
	for(i=1;i<=10;i++){
		m = t*i;
		cout << t << " x " << i << " = " << m << endl;
	}
	
	return 0;
}
