#include<iostream>
#include<iomanip>

using namespace std;

int ne,ce,as,hr,hre,thr=0,thre=0,thra=0,thrb=0,thrc=0,threa=0,threb=0,threc=0,empa=0,empb=0,empc=0;
double sbase,sextra,seg=0,sind=0,imp=0,stotal,totala=0,totalb=0,totalc=0,totalea=0,totaleb=0,totalec=0;
char dep;

main(){
	cout << "Ingresar cantidad de empleados: ";
	cin >> ce;
	
	while(ce!=0){
		cout << endl << "-- Empleado #" << ne+1 << " --" << endl;
		cout << "Ingresar departamento (A,B,C): ";
		cin >> dep;
		cout << "Ingresar anios de servicio: ";
		cin >> as;
		cout << "Ingresar horas trabajadas: ";
		cin >> hr;
		
		//Validacion de las horas trabajadas y extras
		if(hr>36){
			hre = hr-36;
			hr = hr-hre;
			if(hre>15){
				hre = 15;
			}
		}else{
			hre = 0;
		}
		
		//Calculo del sueldo total
		sbase = 20.0*(hr+0.02*as);
		sextra = 20.0*1.5*hre;
		
		seg = (sbase+sextra)*0.035;
    	sind = (sbase+sextra)*0.05;
    	imp = (sbase+sextra)*0.015;
		
		stotal = sbase+sextra-seg-sind-imp;
		
        if(dep == 'A'){
            totala+=stotal;
            totalea+=sextra;
            thra+=hr;
            threa+=hre;
            empa++;
        }else if(dep == 'B'){
            totalb+=stotal;
            totaleb+=sextra;
            thrb+=hr;
            threb+=hre;
            empb++;
        }else if(dep == 'C'){
            totalc+=stotal;
            totalec+=sextra;
            thrc+=hr;
            threc+=hre;
            empc++;
        }
		
		cout << endl << "Seguro Social: $" << fixed << setprecision(2) << seg << endl;
		cout << "Cuota Sindical: $" << fixed << setprecision(2) << sind << endl;
		cout << "Impuestos Municipales: $" << fixed << setprecision(2) << imp << endl;
        cout << ">> Sueldo Total: $" << fixed << setprecision(2) << stotal << endl;
		
		ne++;
		ce--;
	}
	
	cout << endl << "==== Datos Generales ====" << endl << endl;
	
	cout << "Departamento A:" << endl;
	cout << "Empleados: " << empa << endl;
	cout << "Total Pagado: $" << fixed << setprecision(2) << totala << endl;
	cout << "Total Extra Pagado: $" << fixed << setprecision(2) << totalea << endl;
	cout << "Horas Trabajadas: " << thra << endl;
	cout << "Horas Extras Trabajadas: " << threa << endl << endl;
	
	cout << "Departamento B:" << endl;
	cout << "Empleados: " << empb << endl;
	cout << "Total Pagado: $" << fixed << setprecision(2) << totalb << endl;
	cout << "Total Extra Pagado: $" << fixed << setprecision(2) << totaleb << endl;
	cout << "Horas Trabajadas: " << thrb << endl;
	cout << "Horas Extras Trabajadas: " << threb << endl << endl;
	
	cout << "Departamento C:" << endl;
	cout << "Empleados: " << empc << endl;
	cout << "Total Pagado: $" << fixed << setprecision(2) << totalc << endl;
	cout << "Total Extra Pagado: $" << fixed << setprecision(2) << totalec << endl;
	cout << "Horas Trabajadas: " << thrc << endl;
	cout << "Horas Extras Trabajadas: " << threc << endl << endl;
	
	return 0;
}
