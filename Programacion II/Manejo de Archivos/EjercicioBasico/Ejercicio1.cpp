#include<iostream>
#include<string.h>

using namespace std;

int cuenta,cuentab,flag;
char name[20];
char lastname[20];
char g[1];
char pais[20];
FILE *archivo;

void creararchivo(void){
	if((archivo=fopen("datos.txt","w"))==NULL){
		cout << endl << "--- Error: No se pudo crear el archivo ---" << endl << endl;
	}else{
		cout << endl << ">> Se creo el archivo correctamente" << endl << endl;
		system("PAUSE");
	}
	fclose(archivo);
}

void ingresardatos(void){
	if((archivo=fopen("datos.txt","a"))==NULL){
		cout << endl << "--- Error: No se pudo abrir el archivo ---" << endl << endl;
	}else{
		cout << endl << "-------------------------" << endl;
		cout << endl << ">> Ingrese el numero de cuenta: ";
		cin >> cuenta;
		cout << endl << ">> Ingrese el nombre: ";
		cin >> name;
		cout << endl << ">> Ingrese el apellido: ";
		cin >> lastname;
		cout << endl << ">> Ingrese el pais: ";
		cin >> pais;
		cout << endl << ">> Ingrese el genero (H,M): ";
		cin >> g;
		fprintf(archivo,"%d %s %s %s %s\n",cuenta,name,lastname,g,pais);
		//system("PAUSE");
	}
	cout << endl << endl << "--- Se han agregado los datos con exito ---" << endl << endl;
	system("PAUSE");
	fclose(archivo);	
}

void listarcontenido(void){
	if((archivo=fopen("datos.txt","r"))==NULL){
		cout << endl << "--- Error: No se pudo abrir el archivo ---" << endl << endl;
	}else{
		fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		cout << endl << "CUENTA" << "\t\t" << "NOMBRE" << "\t\t\t" << "APELLIDO" << "\t\t" << "GENERO" << "\t\t" << "PAIS" << endl;
		cout << "-------------------------------------------------------------------------------------------" << endl;
		while(!feof(archivo)){
			cout << cuenta << "\t\t" << name << "\t\t\t" << lastname << "\t\t\t" << g << "\t\t" << pais << endl;
			fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		}
		cout << "-------------------------------------------------------------------------------------------" << endl << endl;
	}
	system("PAUSE");
	fclose(archivo);
}

void buscarcodigo(void){
	if((archivo=fopen("datos.txt","r"))==NULL){
		cout << endl << "--- Error: No se pudo abrir el archivo ---" << endl << endl;
	}else{
		cout << endl << ">> Ingrese la cuenta a buscar: ";
		cin >> cuentab;
		fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		while(!feof(archivo)){
			if(cuenta==cuentab){
				cout << "\nCuenta: " << cuenta << "\nNombre: " << name << "\nApellido: " << lastname << "\nGenero: " << g << "\nPais: " << pais << "\n\n";
				flag=1;
			}
			fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		}
	}
	if(flag==0){
		cout << "\n--- No se encontro ningun registro con el numero de cuenta " << cuentab << " ---\n\n";
	}
	system("PAUSE");
	fclose(archivo);
}

void buscarnombre(void){
	char nameb[20];
	if((archivo=fopen("datos.txt","r"))==NULL){
		cout << endl << "--- Error: No se pudo abrir el archivo ---" << endl << endl;
	}else{
		cout << endl << ">> Ingrese el nombre a buscar: ";
		cin >> nameb;
		fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		while(!feof(archivo)){
			if(strcmp(name,nameb)==0){
				cout << "\nCuenta: " << cuenta << "\nNombre: " << name << "\nApellido: " << lastname << "\nGenero: " << g << "\nPais: " << pais << "\n\n";
				flag=1;
			}
			fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		}
	}
	if(flag==0){
		cout << "\n--- No se encontro ningun registro con el nombre " << nameb << " ---\n\n";
	}
	system("PAUSE");
	fclose(archivo);
}

void menu(void){
	int op=0;
	while(op!=6){
		cout << "--- Datos del Usuario ---" << endl << endl;
		cout << "1. Crear nuevo archivo" << endl;
		cout << "2. Listar contenido" << endl;
		cout << "3. Ingresar datos" << endl;
		cout << "4. Busqueda por cuenta" << endl;
		cout << "5. Busqueda por nombre" << endl;
		cout << "6. Salir" << endl;
		cout << endl << ">> Ingresar opcion: ";
		cin >> op;
		switch(op){
			case 1:
				creararchivo();
				break;
			case 2:
				listarcontenido();
				break;
			case 3:
				ingresardatos();
				break;
			case 4:
				buscarcodigo();
				break;
			case 5:
				buscarnombre();
				break;
			case 6:
				cout << endl << "--- Saliendo del programa ---" << endl << endl;
				system("PAUSE");
				break;
			default:
				cout << endl << "--- Error: Opcion no valida ---" << endl << endl;
				system("PAUSE");
				break;
		}
		system("CLS");
	}	
}

main(){
	menu();
	return 0;
}
