#include<iostream>
#include<stdlib.h>
#include<time.h>
#include<algorithm>

using namespace std;

int impares(int x[10][3]){
	int cont=0,i,j;
	for(i=0;i<10;i++){
		for(j=0;j<3;j++){
			if(x[i][j]%2 != 0){
				cont++;
			}
		}
	}
	return cont;
}

void mayoramenor(int x[10][3]){
	int datos[10*3],k=0,i,j;
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            datos[k++] = x[i][j];
        }
    }
    
    sort(datos, datos+10*3, greater<int>());
    k=0;
    
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            x[i][j] = datos[k++];
        }
    }
}

void menoramayor(int x[10][3]){
	int datos[10*3],k=0,i,j;
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            datos[k++] = x[i][j];
        }
    }

    sort(datos, datos+10*3);   
    k=0;
    
    for(i=0;i<10;i++){
        for(j=0;j<3;j++){
            x[i][j] = datos[k++];
        }
    }
}

main(){
	int x[10][3],i,j,op,opo;
	srand(time(NULL));
	
	
	while(op!=4){
		system("cls");
		cout << "---- Matriz 10x3 ----" << endl << endl;
		cout << "1. Generar contenido" << endl;
		cout << "2. Mostrar contenido" << endl;
		cout << "3. Contar impares y ordenar" << endl;
		cout << "4. Salir" << endl;
		cout << endl << ">> Ingresar opcion: ";
		cin >> op;
		
		switch(op){
			case 1:
				for(i=0;i<10;i++){
					for(j=0;j<3;j++){
						x[i][j] = rand()%100;
					}
				}
				cout << endl << "--- Contenido generado con exito ---" << endl << endl;
				break;
			case 2:
				cout << endl;
				if(x[i][j]==0){
					cout << "--- No hay contenido para mostrar ---" << endl;
				}else{
					for(i=0;i<10;i++){
						for(j=0;j<3;j++){
							cout << "[" << x[i][j] << "] \t";
						}
						cout << endl;
					}
				}
				cout << endl;
				break;
			case 3:
				if(x[i][j]==0){
					cout << endl << "--- No hay contenido para contar u ordenar ---" << endl;
				}else{
					cout << endl << "--- Total de numeros Impares: " << impares(x) << " ---"<< endl;
					cout << endl << "Ordenar matriz:\n1. De mayor a menor\n2. De menor a mayor\n\n>> Ingresar opcion: ";
					cin >> opo;
					while(opo!=1 && opo!=2){
						cout << endl << ">> Opcion no valida, intentelo de nuevo: ";
						cin >> opo;
					}
					if(opo==1){
						mayoramenor(x);
						cout << endl;
						for(i=0;i<10;i++){
							for(j=0;j<3;j++){
								cout << "[" << x[i][j] << "] \t";
							}
							cout << endl;
						}
					}else if(opo==2){
						menoramayor(x);
						cout << endl;
						for(i=0;i<10;i++){
							for(j=0;j<3;j++){
								cout << "[" << x[i][j] << "] \t";
							}
							cout << endl;
						}
					}
				}
				cout << endl;
				break;
			case 4:
				cout << endl << "-- Fin de la ejecucion --" << endl << endl;
				break;
			default:
				cout << endl << "-- Opcion no valida --" << endl << endl;
				break;
		}
		system("pause");
	}
	return 0;
}
