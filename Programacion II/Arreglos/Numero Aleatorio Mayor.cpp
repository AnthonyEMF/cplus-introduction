#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

main(){
	int i,n[10],max=0,pmax=0,cont=0;
	srand(time(NULL));
	
	for(i=0;i<10;i++){
		n[i] = rand()%99;
		
		if(n[i]>max){
			max=n[i];
			pmax=i;
		}else if(n[i]==max){
			cont++;
		}
	}
	
	cout << "--- Numeros Aleatorios Generados ---" << endl;
	
	for(i=0;i<10;i++){
		cout << "N[" << i+1 << "] = " << n[i] << endl;
	}
	
	cout << endl << ">> Numero Mayor: " << max;
	cout << endl << ">> Se repite " << cont << " veces";
	
	return 0;
}
