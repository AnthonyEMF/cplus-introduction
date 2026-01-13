#include <iostream>

using namespace std;

//Ejercicio 4.31

int i,j;

main(){
    for(i=1;i<=9;i+=2){
        for(j=0;j<(9-i)/2;j++){
            cout << " ";
        }
        for(j=0;j<i;j++){
        	cout << "*";
        }
        cout << endl;
    }

    for (i=9-2;i>=1;i-=2){
        for (j=0;j<(9-i)/2;j++){
            cout << " ";
        }
        for (j=0;j<i;j++){
            cout << "*";
        }
        cout << endl;
    }	
	return 0;
}
