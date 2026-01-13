#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

using namespace std;

int comparar(int a, int b){
	if(a>b){
		return 1;
	}else if(b>a){
		return 2;
	}else{
		return 0;
	}
}

int main(){
	srand(time(NULL));
	for(int i=1;i<=100;i++){
		int n1 = rand()%100;
		int n2 = rand()%100;
		int c = comparar(n1,n2);
		switch(c){
			case 0:
				cout << endl <<"Son iguales" << endl;
				break;
			case 1:
				cout << endl << a << " es mayor que " << b << endl;
				break;
			case 2:
				cout << endl << b << " es mayor que " << a << endl;
				break;
		}
		if(i%15==0){
			system("PAUSE");
		}
	}
}
