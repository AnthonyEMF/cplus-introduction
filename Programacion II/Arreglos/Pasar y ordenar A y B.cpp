#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

main(){
	int a[100],b[100],i,j,max,t;
	srand(time(NULL));
	
	for(i=0;i<100;i++){
		a[i] = rand()%100;
	}
	
	for(i=0;i<100;i++){
		b[i] = a[i];
	}
	
	for(i=0;i<100;i++){
        max=i;
        for(j=i+1;j<100;j++){
            if(b[j]>b[max]){
                max=j;
            }
        }
        
        t = b[i];
        b[i] = b[max];
        b[max] = t;
    }
	
	cout << "--- Arreglo A ---" << endl;
	for(i=0;i<100;i++){
		cout << a[i] << " ";
	}
	cout << endl << "--- Arreglo B ---" << endl;
	for(i=0;i<100;i++){
		cout << b[i] << " ";
	}
	
	return 0;
}
