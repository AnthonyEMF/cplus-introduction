#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

main(){
	int a[5],b[10],i,j=0,res=0,win=0;
	srand(time(NULL));
	
	for(i=0;i<5;i++){
		a[i] = 1+rand()%50;
	}
	
	cout << "--- Adivine el numero del 1 al 50 (10 Intentos) ---" << endl;
	while(j<10 && win<2){
		cout << "Intento #" << j+1 << " Ingresar numero: ";
		cin >> res;
		
		while(res>50 || res<1){
			cout << ">> Solo se permiten numeros del 1 al 50, intentelo de nuevo: ";
			cin >> res;
		}
		
		b[j] = res;
		
		for(i=0;i<5;i++){
            if(res == a[i]){
                win++;
                break;
            }
        }
		
		j++;
	}
	
	cout << endl << ">> Respuestas correctas: ";
	for(i=0;i<5;i++){
		cout << a[i] << " ";
	}
		
	cout << endl << ">> Numeros ingresados: ";
	for(i=0;i<j;i++){
		cout << b[i] << " ";
	}
	
	if(win>=2){
		cout << endl << endl << "--- Usted ha adivinado 2 numeros ---";
	}else if(win==1){
		cout << endl << endl << "--- Usted ha adivinado 1 numero ---";
	}else{
		cout << endl << endl << "--- Intentos terminados, no adivinaste ningun numero ---";
	}
	
	return 0;
}
