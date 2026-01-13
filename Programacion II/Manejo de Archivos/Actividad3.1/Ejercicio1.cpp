#include<iostream>
#include<string.h>

using namespace std;

struct contenido{
	int c;
	char nombre[20];
	char apellido[20];
	char gen[2];
	char p[20];
};

struct contenido bd[100];

int cuenta,cuentab,flag;
char name[20];
char lastname[20];
char g[2];
char pais[20];
FILE *archivo;

void creararchivo(void){
	if((archivo=fopen("datos.txt","w"))==NULL){
		cout << "\n--- Error: No se pudo crear el archivo ---\n\n";
	}else{
		cout << "\n>> Se creo el archivo correctamente\n\n";
		system("PAUSE");
	}
	fclose(archivo);
}

void ingresardatos(void){
	if((archivo=fopen("datos.txt","a"))==NULL){
		cout << "\n--- Error: No se pudo abrir el archivo ---\n\n";
	}else{
		cout << "\n-------------------------\n";
		cout << "\n>> Ingrese el numero de cuenta: ";
		cin >> cuenta;
		cout << "\n>> Ingrese el nombre: ";
		cin >> name;
		cout << "\n>> Ingrese el apellido: ";
		cin >> lastname;
		cout << "\n>> Ingrese el pais: ";
		cin >> pais;
		cout << "\n>> Ingrese el genero (H,M): ";
		cin >> g;
		fprintf(archivo,"%d %s %s %s %s\n",cuenta,name,lastname,g,pais);
		//system("PAUSE");
	}
	cout << "\n--- Se han agregado los datos con exito ---\n\n";
	system("PAUSE");
	fclose(archivo);	
}

void listarcontenido(void){
	if((archivo=fopen("datos.txt","r"))==NULL){
		cout << "\n--- Error: No se pudo abrir el archivo ---\n\n";
	}else{
		fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		cout << "\nCUENTA\t\tNOMBRE\t\t\tAPELLIDO\t\tGENERO\t\tPAIS\n";
		cout << "-------------------------------------------------------------------------------------------\n";
		while(!feof(archivo)){
			cout << cuenta << "\t\t" << name << "\t\t\t" << lastname << "\t\t\t" << g << "\t\t" << pais << endl;
			fscanf(archivo,"%d%s%s%s%s",&cuenta,name,lastname,g,pais);
		}
		cout << "-------------------------------------------------------------------------------------------\n\n";
	}
	system("PAUSE");
	fclose(archivo);
}

void buscarcodigo(void){
	if((archivo=fopen("datos.txt","r"))==NULL){
		cout << "\n--- Error: No se pudo abrir el archivo ---\n\n";
	}else{
		cout << "\n-------------------------\n";
		cout << "\n>> Ingrese la numero de cuenta a buscar: ";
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
		cout << "\n--- Error: No se pudo abrir el archivo ---\n\n";
	}else{
		cout << "\n-------------------------\n";
		cout << "\n>> Ingrese el nombre a buscar: ";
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
		cout << "\n--- No se encontro ningun registro con el nombre: " << nameb << " ---\n\n";
	}
	system("PAUSE");
	fclose(archivo);
}

void modificardatos(void){
    int cuentam;
    cout << "\n-------------------------\n";
    cout << "\n>> Ingrese el numero de cuenta que desea modificar: ";
    cin >> cuentam;

    FILE *archivotemp;
    if((archivotemp=fopen("temp.txt","w"))==NULL){
        cout << "\n--- Error: No se pudo crear el archivo temporal ---\n\n";
        return;
    }

    if((archivo=fopen("datos.txt","r"))==NULL){
        cout << "\n--- Error: No se pudo abrir el archivo ---\n\n";
        fclose(archivotemp);
        return;
    }

    int cuentatemp;
    char nametemp[20],lastnametemp[20],gtemp[2],paistemp[20];

    while(fscanf(archivo,"%d%s%s%s%s",&cuentatemp,nametemp,lastnametemp,gtemp,paistemp) != EOF){
        if(cuentatemp == cuentam){
            cout << "\n--- Cuenta encontrada ---\n";
            cout << "Cuenta: " << cuentatemp << "\nNombre: " << nametemp << "\nApellido: " << lastnametemp << "\nGenero: " << gtemp << "\nPais: " << paistemp << "\n\n";

            int opcion;
            cout << "--- Seleccione el dato que desea modificar ---\n";
	        cout << "1. Nombre\n";
	        cout << "2. Apellido\n";
	        cout << "3. Genero\n";
	        cout << "4. Pais\n";
	        cout << "5. Cancelar\n";
	        cout << ">> Ingrese su opcion: ";
	        cin >> opcion;
	
            switch(opcion){
	            case 1:
	                cout << "\n>> Ingrese el nuevo nombre: ";
	                cin >> nametemp;
	                break;
	            case 2:
	                cout << "\n>> Ingrese el nuevo apellido: ";
	                cin >> lastnametemp;
	                break;
	            case 3:
	                cout << "\n>> Ingrese el nuevo genero (H,M): ";
	                cin >> gtemp;
	                break;
	            case 4:
	                cout << "\n>> Ingrese el nuevo pais: ";
	                cin >> paistemp;
	                break;
	            case 5:
	                fclose(archivo);
	                fclose(archivotemp);
	                remove("temp.txt");
	                return;
	            default:
	                cout << "\n--- Error: Opcion no valida, cancelando modificacion ---\n\n";
	                fclose(archivo);
	                fclose(archivotemp);
	                remove("temp.txt");
	                system("PAUSE");
	                return;
	        }
	        flag=1;
        }
        fprintf(archivotemp,"%d %s %s %s %s\n",cuentatemp,nametemp,lastnametemp,gtemp,paistemp);
    }

    fclose(archivo);
    fclose(archivotemp);

    remove("datos.txt");
    rename("temp.txt", "datos.txt");
	
	if(flag==0){
		cout << "\n--- No se encontro ningun registro con el numero de cuenta " << cuentam << " ---\n\n";
	}else{
		cout << "\n--- Datos modificados con exito ---\n\n";
	}
    
    system("PAUSE");
}

void pasararreglo(void){
	if((archivo=fopen("datos.txt", "r"))==NULL){
        cout << "\n--- Error: No se pudo abrir el archivo ---\n\n";
    }else{
        int i=0;
        while(fscanf(archivo, "%d%s%s%s%s", &bd[i].c, bd[i].nombre, bd[i].apellido, bd[i].gen, bd[i].p) != EOF && i < 100) {
            i++;
        }
        cout << "\n--- Se han pasado los datos al arreglo con exito ---\n\n";
        system("PAUSE");
        cout << "\n--- Datos en el arreglo ---\n\n";
        cout << "CUENTA\t\tNOMBRE\t\t\tAPELLIDO\t\tGENERO\t\tPAIS\n";
        cout << "-------------------------------------------------------------------------------------------\n";
        for(int j=0;j<i;j++){
            cout << bd[j].c << "\t\t" << bd[j].nombre << "\t\t\t" << bd[j].apellido << "\t\t\t" << bd[j].gen << "\t\t" << bd[j].p << endl;
        }
        cout << "-------------------------------------------------------------------------------------------\n\n";
        
        system("PAUSE");
    }
    fclose(archivo);
}

void menu(void){
	int op=0;
	while(op!=8){
		cout << "--- Datos del Usuario ---" << endl << endl;
		cout << "1. Crear nuevo archivo" << endl;
		cout << "2. Listar contenido" << endl;
		cout << "3. Ingresar datos" << endl;
		cout << "4. Busqueda por cuenta" << endl;
		cout << "5. Busqueda por nombre" << endl;
		cout << "6. Modificar datos" << endl;
		cout << "7. Pasar datos al arreglo" << endl;
		cout << "8. Salir" << endl;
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
				modificardatos();
				break;
			case 7:
				pasararreglo();
				break;
			case 8:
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
