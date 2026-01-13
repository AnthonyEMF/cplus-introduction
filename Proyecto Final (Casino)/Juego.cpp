#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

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

struct juego{
    int cuenta;
    int plays;
    int wins;
    int loses;
    float saldoi;
    float saldof;
};

FILE *archic;
FILE *archip;
FILE *archij;

struct cuentas usuario;
struct perfiles perfil;

float saldo=0;
int cuentasesion=0,p=0;

void guardarjuego(int cuenta,int plays,int wins,int loses,float saldoi,float saldof){
    FILE *archij;
    struct juego partida;

    partida.cuenta = cuenta;
    partida.plays = plays;
    partida.wins = wins;
    partida.loses = loses;
    partida.saldoi = saldoi;
    partida.saldof = saldof;

    if((archij=fopen("juegos.txt","a"))==NULL){
        printf("\n--- El archivo 'juegos.txt' no pudo abrirse ---\n\n");
    }else{
        fwrite(&partida,sizeof(struct juego),1,archij);
        fclose(archij);
    }
}

void juego(void){
	int num=0,res,apuesta;
	int plays=0,wins=0,loses=0;
	char des='s';
	
	printf("\n----------/ Bienvenido al juego /----------\n\n");
	printf("Saldo actual de la cuenta: %.2f\n",saldo);
	int saldoi=saldo;
	printf("\n-------------------------------------------\n");
	
	while(saldo<=0){
		printf("\n--- La cuenta no tiene saldo suficiente ---\n");
		break;
	}
	
	while(saldo>0 && des=='s'){
		printf("\n>> Ingrese el valor de su apuesta: ");
		scanf("%d",&apuesta);
		
		while(apuesta>saldo || apuesta<1){
			printf("\n--- Apuesta no valida ---\n\n");
			printf("\n>> Ingrese el valor de su apuesta: ");
			scanf("%d",&apuesta);
		}
		
		srand(time(NULL));
		num=rand()%6+1;
		//printf("\n/// RESPUESTA: %d\n",num);
		
		printf("\n----------- El dado fue lanzado ------------");
		printf("\n>> Adivine el numero: ");
		scanf("%d",&res);
		
		while(res<1 || res>6){
			printf("\n--- Respuesta no valida ---\n");
			printf("\n>> Ingrese su respuesta: ");
			scanf("%d",&res);
		}
		
		if(res==num){
			printf("\n------ Correcto!, la respuesta es %d -------\n>> Se sumo la cantidad de %d a su saldo\n",num,apuesta*2);
			printf("-------------------------------------------\n\n");
			saldo+=(apuesta*2);
			wins++;
		}else{
			printf("\n----- Incorrecto, la respuesta era %d ------\n>> Se resto la cantidad de %d a su saldo\n",num,apuesta);
			printf("-------------------------------------------\n\n");
			saldo-=apuesta;
			loses++;
		}
		
		printf(">> Saldo actual: %2.f\n",saldo);
		
		if(saldo>0){
			printf(">> Desea seguir jugando?(s/n): ",des);
			scanf("%s",&des);
		}
		
		plays++;
	}
	
	printf("\n-------------------------------------------\n\n");
	if(saldo>0){
		printf(">> Usted jugo %d veces, gano %d y perdio %d",plays,wins,loses);
		printf("\n>> Su saldo final es de %2.f",saldo);
		printf("\n--- Gracias por jugar! ---\n\n");
		
		usuario.saldo = saldo;

		if((archic=fopen("cuentas.txt","r+"))==NULL){
		    printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
		}else{
		    fseek(archic,(cuentasesion-1)*sizeof(struct cuentas),SEEK_SET);
		    fwrite(&usuario,sizeof(struct cuentas),1,archic);
		    fclose(archic);
		}
		guardarjuego(usuario.cuenta,plays,wins,loses,saldoi,saldo);
	}
	system("PAUSE");
}

void historial(void){
	FILE *archij;
    struct juego partida;

    if((archij=fopen("juegos.txt","r"))==NULL){
        printf("\n--- Todavia no hay registros de partidas jugadas ---\n\n");
    }else{
        printf("\n------------------------/ Historial de Juegos /------------------------\n\n");
        printf("Cuenta     Partidas   Ganadas    Perdidas   Saldo Inicial   Saldo Final\n");
        printf("-----------------------------------------------------------------------\n");

        fread(&partida,sizeof(struct juego),1,archij);
        while(!feof(archij)){
            printf("%-10d %-10d %-10d %-10d %-15.2f %-13.2f\n",partida.cuenta,partida.plays,partida.wins,partida.loses,partida.saldoi,partida.saldof);
            fread(&partida,sizeof(struct juego),1,archij);
        }

        printf("-----------------------------------------------------------------------\n\n");
        fclose(archij);
    }
    system("PAUSE");
}

void menu(void){
	int op=0;
	while(op!=5){
		printf("-----/ Casino de Apuestas /-----\n");
		printf("\n--------- Menu de Juego --------\n");
		printf("1. Reglas\n");
	 	printf("2. Intrucciones\n");
	 	printf("3. Jugar\n");
	 	printf("4. Historial\n");
		printf("\n--------------------------------\n");
		printf("5. Salir\n");
		printf("\n>> Ingresar opcion: ");
		scanf("%d",&op);
		printf("--------------------------------\n");
		switch(op){
		 	case 1:
		 		printf("\n----------------------/ Reglas del juego /-----------------------\n");
			 	printf("\n1) Para empezar a jugar necesita tener saldo en su cuenta\n");
			 	printf("\n2) Por cada partida usted ingresara la cantidad que desea apostar\n");
			 	printf("\n3) Si usted gana se sumara el doble de su apuesta a su saldo\n");
			 	printf("\n4) Si usted pierde solo se restara el valor inicial de su apuesta\n");
			 	printf("\n5) Puede dejar de jugar cuando lo desee\n");
			 	printf("\n6) Si su saldo llega a 0 el juego terminara\n\n");
			 	printf("-----------------------------------------------------------------\n\n");
			 	system("PAUSE");
		 		break;
		 	case 2: 
			 	printf("\n--------------------/ Como se juega /-------------------\n");
			 	printf("\n1) Se lanzara un dado de 6 lados\n");
			 	printf("\n2) Tiene un solo intento para adivinar el numero\n");
			 	printf("\n3) El numero a adivinar es del 1 al 6\n");
			 	printf("\n4) Despues de ingresar su numero se mostrara si adivino\n");
			 	printf("\n5) Luego se le preguntara si desea seguir jugando\n");
			 	printf("\n6) Si su respuesta es si, se lanzara el dado nuevamente\n");
			 	printf("\n7) Si su respuesta es no, terminara el juego\n\n");
			 	printf("-------------------------------------------------------\n\n");
			 	system("PAUSE");
		 		break;
		 	case 3: 
			 	juego();
		 		break;
		 	case 4: 
			 	historial();
		 		break;
		 	case 5: 
			 	printf("\n--- Saliendo del programa ---\n\n");
		 		system("PAUSE");
		 		exit(0);
		 		break;
		 	default:
			 	printf("\n--- Opcion no valida ---\n\n");
		 		system("PAUSE");
		 		break;
	 	}
		system("CLS");
	}
}

int buscarcuenta(void){
    int cuentab,flag=0;
    if((archic=fopen("cuentas.txt","r+"))==NULL){
        printf("\n--- El archivo 'cuentas.txt' no pudo abrirse ---\n\n");
    }else{
        do{
        	printf("---------------------/ Iniciar Sesion /--------------------\n");
            printf("\n>> Ingrese el numero de cuenta al que desea ingresar: ");
            scanf("%d", &cuentab);

            flag=0;
            rewind(archic);
            fread(&usuario, sizeof(struct cuentas), 1, archic);

            while(!feof(archic)){
                if (usuario.cuenta==cuentab){
                    printf("\n>> Cuenta: %d\n>> Nombre: %s\n>> Apellido: %s\n>> Saldo: %.2f\n\n", usuario.cuenta, usuario.nombre, usuario.apellido, usuario.saldo);
                    flag=1;
                    break;
                }
                fread(&usuario,sizeof(struct cuentas),1,archic);
            }
            if(flag==0){
                printf("\n--- La cuenta a la que desea ingresar no existe ---\n\n");
                system("PAUSE");
                system("CLS");
            }
        }while(flag==0);
    }
    fclose(archic);
    return cuentab;
}

int buscarperfil(int cuentab){
	int flag=0;
    if((archip=fopen("perfiles.txt","r"))==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
    }else{
        printf("--- Perfiles de la cuenta ---\nID         Nick");
        printf("\n-----------------------------\n");
        fread(&perfil,sizeof(struct perfiles),1,archip);
        while(!feof(archip)){
            if(perfil.cuenta==cuentab){
                printf("%-10d %-10s\n",perfil.id,perfil.nick);
                flag=1;
            }
            fread(&perfil,sizeof(struct perfiles),1,archip);
        }
        printf("-----------------------------\n\n");
    }
    fclose(archip);
    if(flag==0){
        printf("--- No se encontraron perfiles en la cuenta ---\n\n");
        p=1;
    }
    return flag;
}

int buscarperfilporid(int cuentab,int id){
    FILE* archip=fopen("perfiles.txt","r");
    if(archip==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
        return 0;
    }

    struct perfiles temp;
    fread(&temp,sizeof(struct perfiles),1,archip);
    while(!feof(archip)){
        if(temp.cuenta==cuentab && temp.id==id){
            fclose(archip);
            return 1;
        }
        fread(&temp,sizeof(struct perfiles),1,archip);
    }
    fclose(archip);
    return 0;
}

int verificarpin(int cuentab,int id,int pin){
    FILE* archip=fopen("perfiles.txt","r");
    if(archip==NULL){
        printf("\n--- El archivo 'perfiles.txt' no pudo abrirse ---\n\n");
        return 0;
    }

    struct perfiles temp;
    fread(&temp,sizeof(struct perfiles),1,archip);
    while(!feof(archip)){
        if(temp.cuenta==cuentab && temp.id==id && temp.pin==pin){
            fclose(archip);
            return 1;
        }
        fread(&temp,sizeof(struct perfiles),1,archip);
    }
    fclose(archip);
    return 0;
}

main(){
	cuentasesion=buscarcuenta();
    buscarperfil(cuentasesion);
	
    if(cuentasesion>0 && p==0){
        int idperfil;
        printf(">> Ingrese el ID del perfil al cual desea ingresar: ");
        scanf("%d",&idperfil);

        if(buscarperfilporid(cuentasesion,idperfil)){
            int pin;
            int intentos=3;
            do{
                printf("\n>> Ingrese el PIN del perfil, tiene %d intentos: ",intentos);
                scanf("%d",&pin);

                if(verificarpin(cuentasesion,idperfil,pin)){
                    printf("\n--- Sesion iniciada con exito ---\n\n");
                    saldo = usuario.saldo;
                    
                    system("PAUSE");
                    system("CLS");
                    menu();
                }else{
                    printf("\n--- PIN incorrecto ---\n");
                    intentos--;
                    if(intentos==0){
                        printf("\n--- Intentos agotados ---\n\n");
                        system("PAUSE");
                        system("CLS");
            			main();
                    }
                }
            }while(intentos>0);
        }else{
            printf("\n--- No se encontro ningun perfil con el ID proporcionado ---\n\n");
            system("PAUSE");
            system("CLS");
            main();
        }
    }else{
    	system("PAUSE");
    	system("CLS");
    	p=0;
    	main();
	}
    system("PAUSE");
	
	return 0;
}
