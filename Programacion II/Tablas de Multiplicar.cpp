#include <iostream>

using namespace std;

int inicio, fin, i, j, m;

main(){
	cout << "Primer tabla: ";
	cin >> inicio;
	cout << "Ultima tabla: ";
	cin >> fin;
	
	for(i=inicio;i<=fin;i++){
		for(j=1;j<=10;j++){
			m = i*j;
			cout << i << " x " << j << " = " << m << endl;
		}
		system("PAUSE");
	}
	
	return 0;
}
