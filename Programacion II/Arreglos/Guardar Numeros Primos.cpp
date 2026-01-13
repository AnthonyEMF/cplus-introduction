#include<iostream>
#include<time.h>
#include<stdlib.h>

using namespace std;

int g[50];

bool esprimo(int num){
	int i,cont=0;
	
	for(i=1;i<=num;i++){
		if(num%i==0){
			cont++;
		}
	}
	
	if(cont>2){
		return false;
	}else{
		return true;
	}
}

void ordenar(int n[], int tam){
    for(int i=0;i<tam-1;i++){
        int min = i;
        for(int j=i+1;j<tam;j++){
            if(n[j]<n[min]){
                min = j;
            }
        }
        if(min!=i){
            int temp = n[i];
            n[i] = g[min];
            n[min] = temp;
        }
    }
}

main(){
	int i,n[100],primos=0;
	
	srand(time(NULL));
	
	for(i=0;i<100;i++){
		n[i] = 1+rand()%99;
		if(esprimo(n[i])){
			if(primos<100){
				g[primos] = n[i];
				primos++;
			}
		}
	}
	
	cout << "---- 100 numeros generados ----" << endl;
	for(i=0;i<100;i++){
		cout << "N[" << i+1 << "] = " << n[i] << endl;
	}
	
	ordenar(g,primos);
	
	cout << endl << "---- Numeros primos guardados (Max50) ----" << endl;
	for(i=0;i<primos;i++){
		cout << "G[" << i+1 << "] = " << g[i] << endl;
	}
	
	return 0;
}
