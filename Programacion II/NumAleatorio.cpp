#include <iostream>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
#include <time.h>

using namespace std;

main(){
	int i=0,num=0;
	
	srand(time(NULL));
	cout<<"Generar numero aleatorio 0-100 \n\n";
	
	while(num!=45){
		num = rand()%100;
		i++;
		cout<<"Numero generado: "<<num<<"\n";
		if(num%15==0){
			system("PAUSE");
		}
	}
	
	cout<<"Se generaron "<<i<<" numeros";
	
	return 0;
}
