#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

main(){
	int x[5][6],i,j,k,ciguales=0;
	srand(time(NULL));
	
	cout << "-- Matriz 5x6 hasta que dos columnas tengan la misma suma --" << endl << endl;
	
	while(ciguales==0){
		//Numeros aleatorios
		for(i=0;i<5-1;i++){
			for(j=0;j<6;j++){
				x[i][j] = rand()%100;
			}
		}
	
		//Suma de columnas
		for(j=0;j<6;j++){
			int sumac=0;
        	for(i=0;i<5-1;i++){
            	sumac += x[i][j];
        	}
        	x[5-1][j] = sumac;
 	    }
    
  	    //Imprimir matriz
 	    for(i=0;i<5;i++){
			for(j=0;j<6;j++){
				cout << "[" << x[i][j] << "]\t";
			}
			cout << endl;
		}
		
		//Comprobar si dos sumas son iguales
        for(j=0;j<6-1;j++){
            for(k=j+1;k<6;k++){
                if(x[5-1][j] == x[5-1][k]){
                    ciguales++;
                }
            }
        }
        
        cout << endl;
        system("pause");
        cout << endl;
	}
	
	cout << ">> Programa finalizado: El resultado de la suma de al menos de dos columnas son iguales\n";
	
	return 0;
}
