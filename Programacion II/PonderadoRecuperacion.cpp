#include <iostream>
#include <iomanip>

using namespace std;

float n1,n2,n3,p,nc,uv,menor;
float c1,c2,c3;
int res;

main(){
	cout << "Ingresar nota 1 y su credito: ";
	cin >> n1 >> c1;
	cout << "Ingresar nota 2 y su credito: ";
	cin >> n2 >> c2;
	cout << "Ingresar nota 3 y su credito: ";
	cin >> n3 >> c3;
	
	p = ((n1*c1)+(n2*c2)+(n3*c3)) / (c1+c2+c3);
	
	cout << endl << "Su promedio ponderado es de: " << fixed << setprecision(2) << p << " - ";
	
	if(p<65){
		cout << "Reprobado";
	}else{
		if(p<80){
			cout << "Bueno";
		}else{
			if(p<90){
				cout << "Muy bueno";
			}else{
				cout << "Sobresaliente";
			}
		}
	}
	
	cout << endl << endl <<  "Reponer calificacion mas baja? Si(1) No(2)" << endl;
	cin >> res;
	
	if(res==1){
		if(n1<n2){
			if(n1<n3){
				menor = n1*c1;
				uv = c1;	
			}else{
				menor = n3*c3;
				uv = c3;
			}
		}else{
			if(n2<n3){
				menor = n2*c2;
				uv = c2;
			}else{
				menor = n3*c3;
				uv = c3;
			}
		}
		
		cout << endl << "La calificacion mas baja a reponer es: " << menor/uv;
		cout << endl << endl << "Ingresar la nueva calificacion: ";
		cin >> nc;
		
		p = ((n1*c1)+(n2*c2)+(n3*c3)-(menor)+(nc*uv)) / (c1+c2+c3);
	
		cout << endl << "Su nuevo promedio es de: " << fixed << setprecision(2) << p << " - ";
		
		if(p<65){
			cout << "Reprobado";
		}else{
			if(p<80){
				cout << "Bueno";
			}else{
				if(p<90){
					cout << "Muy bueno";
				}else{
					cout << "Sobresaliente";
				}
			}
		}	
		
		return 0;
	}
	
	return 0;
}
