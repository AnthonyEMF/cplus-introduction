#include<iostream>
#include<stdlib.h>
#include<time.h>
#include<conio.h>

using namespace std;

main(){
	int a[3][5];
	int i,j;
	
	srand(time(NULL));
	
	for(i=0;i<3;i++){
		for(j=0;j<5;j++){
			a[i][j] = rand()%100;
			cout << "\t" << a[i][j];
			getch();
		}
		cout << endl;
	}
	
	return 0;
}
