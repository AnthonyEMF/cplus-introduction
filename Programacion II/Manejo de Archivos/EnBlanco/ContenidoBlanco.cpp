#include<iostream>

using namespace std;

struct contenido{
	int cuenta;
	char nombre[20];
	char apellido[20];
	char g[10];
	float saldo;
};

FILE *archivo;
int i;

void creararchivo(void){
	struct contenido blanco = {0,"","","",0.0};
	if((archivo = fopen("datos.txt","w"))==NULL){
		cout << "El archivo no se pudo abrir\n";
	}else{
		for(i=1;i<=500;i++){
			fwrite(&blanco,sizeof(struct contenido),1,archivo);
		}
		cout << "El archivo se creo correctamente\n";
	}
}

void ingresardatos(void){
	struct contenido cliente;
	if((archivo = fopen("datos.txt","r+"))==NULL){
		cout << "El archivo no se pudo abrir\n";
	}else{
		cout << "Ingresar la cuenta que desea agregar: ";
		cin >> &cliente.cuenta;
		while(cliente.cuenta>0){
			cout << "Ingrese Nombre: "; cin >> cliente.nombre;
			cout << "Ingrese Apellido: "; cin >> cliente.apellido;
			cout << "Ingrese Genero: "; cin >> cliente.g;
			cout << "Ingrese Saldo: "; cin >> cliente.saldo;
			fseek(&cliente,sizeof(struct contenido),1,archivo);
			cout << "Ingrese 0 para terminar: ";
			cin >> &cliente.cuenta;
		}
		cout << "El archivo se creo correctamente\n";
	}
}

main(){
	creararchivo();
	ingresardatos();
	
	return 0;
}
