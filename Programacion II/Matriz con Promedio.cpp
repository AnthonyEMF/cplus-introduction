#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//Se tiene una matriz 4x4 con el calculo del promedio 
//Ingresar 3 calificaciones para cada estudiante y en la cuarta columna (3) calcular el 
//promedio de esas 3 calificaciones
//Encontrar el promedio mas alto y guaardar la posicion en la que se encuentra

main()
{
	int x[5][4];
	int i,j,acum,pos,pos2,k;
	srand(time(NULL));
	float mayor = 0,menor = 0;
	for(i=0;i<=3;i++)
		{
			acum = 0;
			for(j=0;j<=2;j++)
				{
					x [i][j] = rand()%100;
					acum = acum + x[i][j];
				}
			x[i][3] = acum/3;
			if(mayor<x[i][3])
				{
					mayor = x[i][3];
					pos = i;
				}
		}
	//Mostrar el contenido del arreglo
	printf("I\tII\tIII\tPROM\n");
	for(i=0;i<=3;i++)
		{
			for(j=0;j<=3;j++)
			{
				printf("%d\t",x[i][j]);
			}
			printf("\n");
		}
	printf("-------- ULTIMA LINEA --------\n");
	printf("El promedio mas alto es : %.2f \nse encuentra en la fila : %d",mayor,pos+1);
}
