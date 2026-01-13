#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct cuentas{
	int cuenta;
	char nombre[20];
	char apellido[20];
	float saldo;
};

struct perfiles{
	int id;
	int cuenta;
	char nick[20];
	int pin;
	struct perfiles*siguiente;
};

FILE *archic;
FILE *archip;
//FILE *archij;

int i;
struct cuentas usuario;
struct perfiles perfil;

void creararchic(void){
	struct cuentas cblanco = {0,"","",0.0};
	if((archic=fopen("cuentas.txt","w"))==NULL){
		printf("\n--- El archivo 'cuentas.txt' no pudo crearse ---\n\n");
	}else{
		for(i=1;i<=500;i++){
			fwrite(&cblanco,sizeof(struct cuentas),1,archic);
		}
		printf("\n--- El archivo 'cuentas.txt' se creo correctamente ---\n\n");
	}
	system("PAUSE");
	fclose(archic);
}

void creararchip(void){
	struct perfiles pblanco = {0,0,"",0};
	if((archip=fopen("perfiles.txt","w"))==NULL){
		printf("\n--- El archivo 'perfiles.txt' no pudo crearse ---\n\n");
	}else{
		for(i=1;i<=1000;i++){
			fwrite(&pblanco,sizeof(struct perfiles),1,archip);
		}
		printf("\n--- El archivo 'perfiles.txt' se creo correctamente ---\n\n");
	}
	system("PAUSE");
	fclose(archip);
}

int verificarcuenta(int cuenta){
    FILE* archic=fopen("cuentas.txt", "r");
    if(archic==NULL){
        printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
        return 0;
    }
    struct cuentas temp;
    fread(&temp,sizeof(struct cuentas),1,archic);
    while(!feof(archic)){
        if (temp.cuenta==cuenta){
            fclose(archic);
            return 0;
        }
        fread(&temp,sizeof(struct cuentas),1,archic);
    }
    fclose(archic);
    return 1;
}

void agregarcuenta(void){
	int cont=0,numCuenta;
	if((archic=fopen("cuentas.txt","r+"))==NULL){
		printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
	}else{
		printf("\n>> Ingrese el numero de cuenta que desea agregar: ");
		scanf("%d",&usuario.cuenta);
        while(!verificarcuenta(usuario.cuenta)){
            printf("\n--- El numero de cuenta ya existe ---\n\n>> Ingrese el numero de cuenta que desea agregar: ");
            scanf("%d",&usuario.cuenta);
        }
        
		printf("\n>> Ingrese Nombre: ");
		scanf("%s",&usuario.nombre);
		printf("\n>> Ingrese Apellido: ");
		scanf("%s",&usuario.apellido);
		printf("\n>> Ingrese Saldo: ");
		scanf("%f",&usuario.saldo);
		fseek(archic,(usuario.cuenta-1)*sizeof(struct cuentas),SEEK_SET);
		fwrite(&usuario,sizeof(struct cuentas),1,archic);
		printf("\n--- La cuenta se agrego correctamente ---\n\n");
	}
	fclose(archic);
	system("PAUSE");
}

int buscarcuenta(void){
	int cuentab,flag=0;
	if((archic=fopen("cuentas.txt","r+"))==NULL){
		printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
	}else{
		printf("\n>> Ingrese el numero de cuenta que desea buscar: ");
		scanf("%d",&cuentab);	
		fread(&usuario,sizeof(struct cuentas),1,archic);
		while(!feof(archic)){
			if(usuario.cuenta==cuentab){
				printf("\n>> Cuenta: %d\n>> Nombre: %s\n>> Apellido: %s\n>> Saldo: %.2f\n\n",usuario.cuenta,usuario.nombre,usuario.apellido,usuario.saldo);
				flag=1;
				system("PAUSE");
			}
			fread(&usuario,sizeof(struct cuentas),1,archic);
		}
	}
	fclose(archic);
	if(flag==0){
		printf("\n--- La cuenta que busca no existe ---\n\n");
		system("PAUSE");
	}else{
		flag=cuentab;
		return flag;
	}	
}

int buscarperfil(int cuentab){
	int flag=0;
    if((archip=fopen("perfiles.txt","r"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
        printf("\n--------- Perfiles de la cuenta ----------\nCuenta     ID         Nick       Pin");
        printf("\n------------------------------------------\n");
        fread(&perfil,sizeof(struct perfiles),1,archip);
        while(!feof(archip)){
            if(perfil.cuenta==cuentab){
                printf("%-10d %-10d %-10s %-10d\n",perfil.cuenta,perfil.id,perfil.nick,perfil.pin);
                flag=1;
            }
            fread(&perfil,sizeof(struct perfiles),1,archip);
        }
        printf("------------------------------------------\n\n");
    }
    fclose(archip);
    if(flag==0){
        printf("--- No se encontraron perfiles en la cuenta ---\n\n");
    }

    return flag;
}

void eliminarcuenta(void){
	int valida=0;
	int cuentab=buscarcuenta();
	if(cuentab>0){
		valida=buscarperfil(cuentab);
		if(valida==0){
			if((archic=fopen("cuentas.txt","r+"))==NULL){
				printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
			}else{
				fseek(archic,(cuentab-1)*sizeof(struct cuentas),SEEK_SET);
				fread(&usuario,sizeof(struct cuentas),1,archic);
				usuario.cuenta=0;
				strcpy(usuario.nombre,"");
				strcpy(usuario.apellido,"");
				usuario.saldo = 0;
				fseek(archic,(cuentab-1)*sizeof(struct cuentas),SEEK_SET);
				fwrite(&usuario,sizeof(struct cuentas),1,archic);
				printf("--- La cuenta ha sido eliminada ---\n\n");
			}
		}else{
			printf("--- No se pueden eliminar cuentas que contengan perfiles ---\n\n");
		}
	}
	fclose(archic);
	system("PAUSE");
}

void modificarcuenta(void){
	int cuentab=0;
    if((archic=fopen("cuentas.txt","r+"))==NULL){
        printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
    }else{
        while(cuentab==0){
            printf("\n>> Ingrese la cuenta que desea modificar: ");
            scanf("%d",&cuentab);
        }
        fseek(archic,(cuentab-1)*sizeof(struct cuentas),SEEK_SET);
        fread(&usuario,sizeof(struct cuentas),1,archic);
        if(usuario.cuenta==0){
            printf("\n--- La cuenta que desea modificar no existe ---\n\n");
        }else{
            printf("\n--- Estos son los datos de la cuenta a modificar ---\n\n");
            printf(">> Cuenta: %d\n>> Nombre: %s\n>> Apellido: %s\n>> Saldo: %.2f\n",usuario.cuenta,usuario.nombre,usuario.apellido,usuario.saldo);

            int op;
            printf("\n--- Seleccione el dato desea modificar ---\n\n");
            printf("1. Nombre\n");
            printf("2. Apellido\n");
            printf("3. Saldo\n");
            printf("4. Cancelar\n");
            printf("\n>> Ingresar opcion: ");
            scanf("%d", &op);

            switch(op){
                case 1:
                    printf("\n>> Ingrese el nuevo nombre: ");
                    scanf("%s",usuario.nombre);
                    break;
                case 2:
                    printf("\n>> Ingrese el nuevo apellido: ");
                    scanf("%s",usuario.apellido);
                    break;
                case 3:
                    printf("\n>> Ingrese el nuevo saldo: ");
                    scanf("%f",&usuario.saldo);
                    break;
                case 4:
                    printf("\n--- Operacion cancelada ---\n\n");
                    fclose(archic);
                    system("PAUSE");
                    return;
                default:
                    printf("\n--- Opcion no valida ---\n\n");
                    fclose(archic);
                    system("PAUSE");
                    return;
            }
            fseek(archic,(cuentab-1)*sizeof(struct cuentas),SEEK_SET);
            fwrite(&usuario,sizeof(struct cuentas),1,archic);
            printf("\n--- La cuenta ha sido modificada con exito ---\n\n");
        }
    }
    fclose(archic);
    system("PAUSE");
}

void listarcuentas(void){
	if((archic=fopen("cuentas.txt","r"))==NULL){
		printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
	}else{
		printf("\nCuenta     Nombre          Apellido        Saldo");
		printf("\n---------------------------------------------------------------\n");
		fread(&usuario,sizeof(struct cuentas),1,archic);
		while(!feof(archic)){
			if(usuario.cuenta>0)
			printf("%-10d %-15s %-15s %.2f\n",usuario.cuenta,usuario.nombre,usuario.apellido,usuario.saldo);
			fread(&usuario,sizeof(struct cuentas),1,archic);
		}
		printf("---------------------------------------------------------------\n\n");
	}
	system("PAUSE");
	fclose(archic);
}

int verificarid(int id){
    FILE* archip=fopen("perfiles.txt","r");
    if(archic==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
        return 0;
    }
    struct perfiles temp;
    fread(&temp,sizeof(struct perfiles),1,archip);
    while(!feof(archip)){
        if (temp.id==id){
            fclose(archip);
            return 0;
        }
        fread(&temp,sizeof(struct perfiles),1,archip);
    }
    fclose(archip);
    return 1;
}

void agregarperfil(void){
	int cont=0;
    FILE *archip;
    if((archip=fopen("perfiles.txt","rb+"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
        fseek(archip,0,SEEK_END);
        cont=ftell(archip)/sizeof(struct perfiles);
        int f=buscarcuenta();
        if(f>0){
            printf("\n>> Ingrese el numero de ID para el nuevo perfil: ");
            scanf("%d",&perfil.id);
            while(!verificarid(perfil.id)){
                printf("\n--- El numero de ID ya existe ---\n\n>> Ingrese el numero de ID para el nuevo perfil: ");
                scanf("%d",&perfil.id);
            }

            printf("\n>> Ingrese nick del nuevo perfil: ");
            scanf("%s",&perfil.nick);
            printf("\n>> Establezca un pin para el nuevo perfil: ");
            scanf("%d",&perfil.pin);
            perfil.cuenta = f;
            perfil.siguiente = NULL;

            fseek(archip,0,SEEK_END);
            fwrite(&perfil, sizeof(struct perfiles),1,archip);
            printf("\n--- Se agrego el nuevo perfil correctamente ---\n\n");
            system("PAUSE");
        }
    }
    fclose(archip);
}

void eliminarperfil(void){
	int cuentab=buscarcuenta();
	buscarperfil(cuentab);
    if(cuentab>0){
        if((archip=fopen("perfiles.txt","r+"))==NULL){
            printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
        }else{
            int ideliminar;
            printf(">> Ingrese el ID del perfil que desea eliminar: ");
            scanf("%d",&ideliminar);
            int encontrado=0;
            FILE* temp=fopen("temp.txt","w");

            while(fread(&perfil,sizeof(struct perfiles),1,archip)){
                if(perfil.cuenta==cuentab && perfil.id==ideliminar){
                    encontrado=1;
                    printf("\n--- Perfil eliminado con exito ---\n\n");
                }else{
                    fwrite(&perfil,sizeof(struct perfiles),1,temp);
                }
            }
            fclose(archip);
            fclose(temp);
            remove("perfiles.txt");
            rename("temp.txt", "perfiles.txt");
            if(!encontrado){
                printf("\n--- No se encontro el perfil con ID %d ---\n\n",ideliminar);
            }
        }
    }
    system("PAUSE");
}

void modificarperfil(void){
	int cuentab=buscarcuenta();
	buscarperfil(cuentab);
    if(cuentab>0){
        if((archip=fopen("perfiles.txt","r+"))==NULL){
            printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
        }else{
            int idmodificar;
            printf(">> Ingrese el ID del perfil que desea modificar: ");
            scanf("%d",&idmodificar);

            int encontrado=0;
            while(fread(&perfil,sizeof(struct perfiles),1,archip)){
                if(perfil.cuenta==cuentab && perfil.id==idmodificar){
                    encontrado=1;
                    int op;
                    printf("\n--- Seleccione el dato que desea modificar ---\n");
                    printf("1. Nick\n");
                    printf("2. PIN\n");
                    printf("3. Cancelar\n");
                    printf("\n>> Ingresar opcion: ");
                    scanf("%d",&op);

                    switch(op){
                        case 1:
                            printf("\n>> Ingrese el nuevo nick: ");
                            scanf("%s",&perfil.nick);
                            break;
                        case 2:
                            printf("\n>> Ingrese el nuevo PIN: ");
                            scanf("%d",&perfil.pin);
                            break;
                        case 3:
                            printf("\n--- Operacion cancelada ---\n\n");
                            fclose(archip);
                            system("PAUSE");
                            return;
                        default:
                            printf("\n--- Opcion no valida ---\n\n");
                            fclose(archip);
                            system("PAUSE");
                            return;
                    }
                    fseek(archip,-((long)sizeof(struct perfiles)),SEEK_CUR);
                    fwrite(&perfil,sizeof(struct perfiles),1,archip);
                    printf("\n--- Perfil modificado con exito ---\n\n");
                    break;
                }
            }
            if(!encontrado){
                printf("\n--- No se encontro el perfil con ID %d ---\n\n",idmodificar);
            }
            fclose(archip);
        }
    }
    system("PAUSE");
}

void listarperfiles(void){
	int flag=0,cuenta=0;
	if((archip=fopen("perfiles.txt","r"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
    	printf("\nCuenta     ID         Nick       Pin");
        printf("\n------------------------------------------\n");
    	fread(&perfil,sizeof(struct perfiles),1,archip);
		while(!feof(archip)){
			if(perfil.cuenta>0){
				printf("%-10d %-10d %-10s %-10d\n",perfil.cuenta,perfil.id,perfil.nick,perfil.pin);
				flag=1;
			}
		fread(&perfil,sizeof(struct perfiles),1,archip);
		cuenta++;
		}
        printf("------------------------------------------\n\n");
    }
    system("PAUSE");
    fclose(archip);
    if(flag==0){
		printf("\n--- No se encontro ningun perfil ---\n\n");
		system("PAUSE");
	}
}

void listarpcuenta(void){
	int cuentab=buscarcuenta();
	if(cuentab>0){
		buscarperfil(cuentab);
	    system("PAUSE");
	}
}

void menu(void){
	int op=0;
	while(op!=13){
		printf("----/ Programa Administrador /----\n");
		printf("\n--------- Menu de Cuenta ---------\n");
		printf("1. Crear archivo de cuentas\n");
		printf("2. Agregar nueva cuenta\n");
	 	printf("3. Eliminar cuenta\n");
	 	printf("4. Modificar cuenta\n");
	 	printf("5. Buscar cuenta\n");
	 	printf("6. Listar cuentas\n");
	 	printf("\n--------- Menu de Perfil ---------\n");
	 	printf("7. Crear archivo de perfiles\n");
		printf("8. Agregar nuevo perfil\n");
		printf("9. Eliminar perfil\n");
		printf("10. Modificar perfil\n");
		printf("11. Listar todos los perfiles\n");
		printf("12. Listar perfiles por cuenta\n");
		printf("\n----------------------------------\n");
		printf("13. Salir\n");
		printf("\n>> Ingresar opcion: ");
		scanf("%d",&op);
		printf("----------------------------------\n");
		switch(op){
		 	case 1:
			 	creararchic();
		 		break;
		 	case 2: 
			 	agregarcuenta();
		 		break;
		 	case 3: 
			 	eliminarcuenta();	
		 		break;
		 	case 4: 
			 	modificarcuenta();
		 		break;
		 	case 5: 
			 	buscarcuenta();
				break;
		 	case 6: 
			 	listarcuentas();
		 		break;
			case 7: 
				creararchip();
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
				listarpcuenta();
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
