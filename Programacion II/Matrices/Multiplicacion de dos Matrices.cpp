#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

main(){
	int i,j,k;
	int fa,ca,fb,cb;
	srand(time(NULL));
	
	cout << "---- Multiplicacion de dos matrices ----" << endl;
	cout << endl << "Ingresar numero de filas de la matriz A: ";
	cin >> fa;
	cout << endl << "Ingresar numero de columnas de la matriz A: ";
	cin >> ca;
	cout << endl << "Ingresar numero de filas de la matriz B: ";
	cin >> fb;
	
	while(fb != ca){
		cout << endl << ">> Error: Las filas de B tienen que ser las mismas que las columnas de A\n";
		cout << endl << "Ingresar numero de filas de la matriz B: ";
		cin >> fb;
	}
	
	cout << endl << "Ingresar numero de columnas de la matriz B: ";
	cin >> cb;
	
	//Declarar matrices
	int** a = new int*[fa];
    int** b = new int*[fb];
    int** c = new int*[fa];
    for(i=0;i<fa;i++){
        a[i] = new int[ca];
    }
    for(i=0;i<fb;i++){
        b[i] = new int[cb];
    }
    for(i=0;i<fa;i++){
        c[i] = new int[cb];
    }
	
	//Generar datos aleatorios
	for(i=0;i<fa;i++){
		for(j=0;j<ca;j++){
			a[i][j] = rand()%21;
		}
	}
	for(i=0;i<fb;i++){
		for(j=0;j<cb;j++){
			b[i][j] = rand()%21;
		}
	}
	
	//Imprimir matrices
	cout << endl << ">> Matriz A (" << fa << "x" << ca << "):" << endl;
	for(i=0;i<fa;i++){
		for(j=0;j<ca;j++){
			cout << "[" << a[i][j] << "]\t"; 
		}
		cout << endl;
	}
	cout << endl << ">> Matriz B (" << fb << "x" << cb << "):" << endl;
	for(i=0;i<fb;i++){
		for(j=0;j<cb;j++){
			cout << "[" << b[i][j] << "]\t";
		}
		cout << endl;
	}
	
	//Multiplicacion de la matriz A y B
	for(i=0;i<fa;i++){
        for(j=0;j<cb;j++){
            c[i][j] = 0;
            for(k=0;k<ca;k++){
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    
    //Imprimir resultado
    cout << endl << ">> Matriz C (Resultado):" << endl;
    for(i=0;i<fa;i++){
        for(j=0;j<cb;j++){
            cout << "[" << c[i][j] << "]\t";
        }
        cout << endl;
    }
    
    //Liberar la memoria
    for(i=0;i<fa;i++){
        delete[] a[i];
    }
    delete[] a;
    for(i=0;i<fb;i++){
        delete[] b[i];
    }
    delete[] b;
    for(i=0;i<fa;i++){
        delete[] c[i];
    }
    delete[] c;
	
	return 0;
}
