#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct contenido{
	int cuenta;
	char nombre[20];
	char apellido[20];
	char g[10];
	float saldo;
};
	
struct perfiles{
	int cuenta;
	char nick[20];
	struct perfiles* siguiente;
};

FILE *archivo;
FILE *archperf;

int i;
struct contenido cliente;
struct perfiles perfil;

void creararchivo(void){
	struct contenido blanco = {0,"","","",0.0};
	if((archivo=fopen("datos.txt","w"))==NULL){
		printf("\n--- El archivo 'datos.txt' no pudo crearse ---\n\n");
	}else{
		for(i=1;i<=500;i++){
			fwrite(&blanco,sizeof(struct contenido),1,archivo);
		}
		printf("\n--- El archivo 'datos.txt' se creo correctamente ---\n\n");
	}
	system("PAUSE");
	fclose(archivo);
}

void listarcuentas(void){
	if((archivo=fopen("datos.txt","r"))==NULL){
		printf("\n--- El archivo 'datos.txt' no pudo abrirse ---\n\n");
	}else{
		printf("\n----------------------------------------------------------\n");
		fread(&cliente,sizeof(struct contenido),1,archivo);
		while(!feof(archivo)){
			if(cliente.cuenta>0)
			printf("%-10d %-10s %-10s %-10s %.2f\n",cliente.cuenta, cliente.nombre,cliente.apellido, cliente.g,cliente.saldo);
			fread(&cliente,sizeof(struct contenido),1,archivo);
		}
		printf("----------------------------------------------------------\n\n");
	}
	system("PAUSE");
	fclose(archivo);
}

void ingresarcuenta(void){
	if((archivo=fopen("datos.txt","r+"))==NULL){
		printf("\n--- El archivo 'datos.txt' no pudo abrirse ---\n\n");
	}else{
		printf("\n>> Ingrese el numero de cuenta que desea agregar: ");
		scanf("%d",&cliente.cuenta);
		printf("\n>> Ingrese Nombre: ");scanf("%s",&cliente.nombre);
		printf("\n>> Ingrese Apellido: ");scanf("%s",&cliente.apellido);
		printf("\n>> Ingrese Genero: ");scanf("%s",&cliente.g);
		printf("\n>> Ingrese Saldo: ");scanf("%f",&cliente.saldo);
		fseek(archivo,(cliente.cuenta-1)*sizeof(struct contenido),SEEK_SET);
		fwrite(&cliente,sizeof(struct contenido),1,archivo);
		printf("\n--- La cuenta se agrego correctamente ---\n\n");
	}
	fclose(archivo);
	system("PAUSE");
}

void eliminarcuenta(void){
	int cuentabuscada =0;
	if((archivo=fopen("datos.txt","r+"))==NULL){
		printf("\n--- El archivo 'datos.txt' no pudo abrirse ---\n\n");
	}else{
		while(cuentabuscada==0){
			printf("\n>> Ingrese la cuenta desea eliminar: ");
			scanf("%d",&cuentabuscada);
		}
		fseek(archivo,(cuentabuscada-1)*sizeof(struct contenido),SEEK_SET);
		fread(&cliente,sizeof(struct contenido),1,archivo);
		if(cliente.cuenta==0){
			printf("\n--- La cuenta que desea eliminar no existe ---\n\n");
		}else{
			printf("\n--- Estos son los datos de la cuenta a eliminar ---\n\n");
			printf(">> Cuenta: %d\n>> Nombre: %s\n>> Apellido: %s\n>> Genero: %s\n>> Saldo: %.2f\n",cliente.cuenta, cliente.nombre,cliente.apellido, cliente.g,cliente.saldo);
			cliente.cuenta =0;
			strcpy(cliente.nombre,"");
			strcpy(cliente.apellido,"");
			strcpy(cliente.g,"");
			cliente.saldo = 0;
			fseek(archivo,(cuentabuscada-1)*sizeof(struct contenido),SEEK_SET);
			fwrite(&cliente,sizeof(struct contenido),1,archivo);
			printf("\n--- La cuenta ha sido eliminada ---\n\n");
		}
	}
	fclose(archivo);
	system("PAUSE");
}

void modificarcuenta(void){
	int cuentabuscada = 0;
    if((archivo=fopen("datos.txt","r+"))==NULL){
        printf("\n--- El archivo 'datos.txt' no pudo abrirse ---\n\n");
    }else{
        while(cuentabuscada==0){
            printf("\n>> Ingrese la cuenta que desea modificar: ");
            scanf("%d", &cuentabuscada);
        }
        fseek(archivo,(cuentabuscada-1)*sizeof(struct contenido),SEEK_SET);
        fread(&cliente,sizeof(struct contenido),1,archivo);
        if(cliente.cuenta==0){
            printf("\n--- La cuenta que desea modificar no existe ---\n\n");
        }else{
            printf("\n--- Estos son los datos de la cuenta a modificar ---\n\n");
            printf(">> Cuenta: %d\n>> Nombre: %s\n>> Apellido: %s\n>> Genero: %s\n>> Saldo: %.2f\n",cliente.cuenta, cliente.nombre, cliente.apellido, cliente.g, cliente.saldo);

            int opcion;
            printf("\n--- Seleccione el dato desea modificar ---\n\n");
            printf("1. Nombre\n");
            printf("2. Apellido\n");
            printf("3. Genero\n");
            printf("4. Saldo\n");
            printf("5. Cancelar\n");
            printf("\n>> Ingresar opcion: ");
            scanf("%d", &opcion);

            switch(opcion){
                case 1:
                    printf("\n>> Ingrese el nuevo nombre: ");
                    scanf("%s", cliente.nombre);
                    break;
                case 2:
                    printf("\n>> Ingrese el nuevo apellido: ");
                    scanf("%s", cliente.apellido);
                    break;
                case 3:
                    printf("\n>> Ingrese el nuevo genero: ");
                    scanf("%s", cliente.g);
                    break;
                case 4:
                    printf("\n>> Ingrese el nuevo saldo: ");
                    scanf("%f", &cliente.saldo);
                    break;
                case 5:
                    printf("\n--- Operacion cancelada ---\n\n");
                    fclose(archivo);
                    system("PAUSE");
                    return;
                default:
                    printf("\n--- Opcion no valida ---\n\n");
                    fclose(archivo);
                    system("PAUSE");
                    return;
            }
            fseek(archivo,(cuentabuscada-1)*sizeof(struct contenido),SEEK_SET);
            fwrite(&cliente,sizeof(struct contenido),1,archivo);
            printf("\n--- La cuenta ha sido modificada con exito ---\n\n");
        }
    }
    fclose(archivo);
    system("PAUSE");
}

int buscarcuenta(void){
	int cuentab, flag = 0;
	if((archivo=fopen("datos.txt","r"))==NULL){
		printf("\n--- El archivo 'datos.txt' no pudo abrirse ---\n\n");
	}else{
		printf("\n>> Ingrese el numero de cuenta que desea buscar: ");
		scanf("%d",&cuentab);	
		fread(&cliente,sizeof(struct contenido),1,archivo);
		while(!feof(archivo)){
			if(cliente.cuenta==cuentab){
				printf("\n>> Cuenta: %d\n>> Nombre: %s\n>> Apellido: %s\n>> Genero: %s\n>> Saldo: %.2f\n\n",cliente.cuenta, cliente.nombre,cliente.apellido, cliente.g,cliente.saldo);
				flag = 1;
			}
			fread(&cliente,sizeof(struct contenido),1,archivo);
		}
	}
	system("PAUSE");
	fclose(archivo);
	if(flag==0){
		printf("\n--- La cuenta que busca no existe ---\n\n");
	}else{
		flag = cuentab;
		return flag;
	}	
}	

void creararchperf(void){
	struct contenido perfilblanco = {0,""};
	if((archperf=fopen("perfiles.txt","w"))==NULL){
		printf("\n--- El archivo 'perfiles.txt' no pudo crearse ---\n\n");
	}else{
		for(i=1;i<=1000;i++){
			fwrite(&perfilblanco,sizeof(struct perfiles),1,archperf);
		}
		printf("\n--- El archivo 'perfiles.txt' se creo correctamente ---\n\n");
	}
	system("PAUSE");
	fclose(archperf);
}

void agregarperfil(void){
	if((archperf=fopen("perfiles.txt","r+"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
        int f = buscarcuenta();
        if(f>0){
            struct perfiles nuevoperfil;
            printf("\n>> Cree un NICK para la cuenta %d: ", f);
            scanf("%s", &nuevoperfil.nick);
            nuevoperfil.cuenta = f;
            nuevoperfil.siguiente = NULL;

            fseek(archperf,0,SEEK_END);
            fwrite(&nuevoperfil,sizeof(struct perfiles),1,archperf);
        }
        printf("\n--- Se agrego perfil para la cuenta %d ---\n\n", f);
    }
    system("PAUSE");
    fclose(archperf);
}

void eliminarperfil(void){
	int cuentaeliminar = 0;
    printf("\n>> Ingrese la cuenta de la cual desea eliminar perfiles: ");
    scanf("%d", &cuentaeliminar);

    FILE *tempfile;
    if((archperf=fopen("perfiles.txt","r"))==NULL || (tempfile=fopen("tempperfiles.txt","w"))==NULL){
        printf("\n--- Error al abrir los archivos ---\n\n");
        return;
    }

    struct perfiles perfilactual;
    fread(&perfilactual,sizeof(struct perfiles),1,archperf);
    while(!feof(archperf)){
        if(perfilactual.cuenta != cuentaeliminar){
            fwrite(&perfilactual,sizeof(struct perfiles),1,tempfile);
        }
        fread(&perfilactual,sizeof(struct perfiles),1,archperf);
    }
    fclose(archperf);
    fclose(tempfile);
    remove("perfiles.txt");
    rename("tempperfiles.txt","perfiles.txt");

    printf("\n--- Los perfiles han sido eliminados ---\n\n");
    system("PAUSE");
}

void modificarperfil(void){
	int cuentamodificar = 0;
    printf("\n>> Ingrese la cuenta de la cual desea modificar perfiles: ");
    scanf("%d", &cuentamodificar);

    FILE *tempfile;
    if((archperf=fopen("perfiles.txt","r"))==NULL || (tempfile=fopen("tempperfiles.txt","w"))==NULL){
        printf("\n--- Error al abrir los archivos ---\n\n");
        return;
    }

    struct perfiles perfilactual;
    fread(&perfilactual,sizeof(struct perfiles),1,archperf);
    while(!feof(archperf)){
        if(perfilactual.cuenta == cuentamodificar){
            printf("\n--- Datos actuales del perfil ---\n");
            printf("Nick: %s\n", perfilactual.nick);
            printf("\n>> Ingrese el nuevo nick: ");
            scanf("%s", perfilactual.nick);
            printf("\n--- Datos modificados del perfil ---\n");
            printf("Cuenta: %d\nNick: %s\n", perfilactual.cuenta, perfilactual.nick);
        }
        fwrite(&perfilactual,sizeof(struct perfiles),1,tempfile);
        fread(&perfilactual,sizeof(struct perfiles),1,archperf);
    }
    fclose(archperf);
    fclose(tempfile);
    remove("perfiles.txt");
    rename("tempperfiles.txt","perfiles.txt");

    printf("\n--- Los perfiles han sido modificados ---\n\n");
    system("PAUSE");
}

void listarperfiles(void){
	if((archperf=fopen("perfiles.txt","r"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
        printf("\n--------------------------\n");
        struct perfiles perfilActual;
        fread(&perfilActual,sizeof(struct perfiles),1,archperf);
        while(!feof(archperf)){
            if(perfilActual.cuenta>0){
                printf("%-10d %-10s\n",perfilActual.cuenta,perfilActual.nick);
            }
            fread(&perfilActual,sizeof(struct perfiles),1,archperf);
        }
        printf("--------------------------\n\n");
    }
    system("PAUSE");
    fclose(archperf);
}

void listarperfcuenta(void){
	if((archperf=fopen("perfiles.txt","r"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
        int cuentaBuscar = 0;
        printf("\n>> Ingrese el numero de cuenta para listar perfiles: ");
        scanf("%d", &cuentaBuscar);

        printf("\n--------------------------\n");
        struct perfiles perfilActual;
        fread(&perfilActual,sizeof(struct perfiles),1,archperf);
        while(!feof(archperf)){
            if(perfilActual.cuenta==cuentaBuscar){
                printf("%-10d %-10s\n",perfilActual.cuenta,perfilActual.nick);
            }
            fread(&perfilActual,sizeof(struct perfiles),1,archperf);
        }
        printf("--------------------------\n\n");
    }
    system("PAUSE");
    fclose(archperf);
}

void menu(void){
	int op=0;
	while(op!=13){
		printf("-------- Menu de Usuario ---------\n\n");
		printf("1. Crear archivo de cuentas\n");
		printf("2. Listar cuentas\n");
	 	printf("3. Ingresar cuenta\n");
	 	printf("4. Eliminar cuenta\n");
	 	printf("5. Modificar cuenta\n");
	 	printf("6. Buscar cuenta\n");
	 	printf("----------------------------------\n");
	 	printf("7. Crear archivo de perfiles\n");
		printf("8. Agregar perfil\n");
		printf("9. Eliminar perfiles\n");
		printf("10. Modificar perfiles\n");
		printf("11. Listar todos los perfiles\n");
		printf("12. Listar perfiles de una cuenta\n");
		printf("----------------------------------\n");
		printf("13. Salir\n");
		printf("\n>> Ingresar opcion: ");	
		scanf("%d",&op);
		printf("----------------------------------\n");
		switch(op){
		 	case 1:
			 	creararchivo();
		 		break;
		 	case 2: 
			 	listarcuentas();
		 		break;
		 	case 3: 
			 	ingresarcuenta();		
		 		break;
		 	case 4: 
			 	eliminarcuenta();
		 		break;
		 	case 5: 
			 	modificarcuenta();
				break;
		 	case 6: 
			 	buscarcuenta();
		 		break;
			case 7: 
				creararchperf();
		 		break;
		 	case 8: 
				agregarperfil();
		 		break;
		 	case 9: 
				eliminarperfil();
		 		break;
		 	case 10: 
				modificarperfil();
		 		break;
		 	case 11: 
				listarperfiles();
		 		break;
		 	case 12: 
				listarperfcuenta();
		 		break;
		 	case 13: 
			 	printf("\n--- Saliendo del programa ---\n\n");
		 		system("PAUSE");
		 		break;
		 	default:
			 	printf("\n--- Opcion no valida ---\n\n");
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
