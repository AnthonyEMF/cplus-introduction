#include<iostream>

using namespace std;

int n1,n2,i,j;

main(){
	cout << "---- Numeros Primos ----" << endl;
	
	do{
        cout << "Ingresar primer numero del intervalo: ";
        cin >> n1;

        if(n1<=1){
        	cout << "Error: Solo se permiten numeros primos, intentelo de nuevo" << endl << endl;
		}else if(n1<=3){
			break;
		}else if(n1%2==0 || n1%3==0){
			cout << "Error: Solo se permiten numeros primos, intentelo de nuevo" << endl << endl;
		}else{
            i=5;
            
            while(i*i<=n1){
                if(n1%i==0 || n1%(i+2)==0){
                    cout << "Error: Solo se permiten numeros primos, intentelo de nuevo" << endl << endl;
                    break;
                }
                i+=6;
            }
            
            if(i*i>n1){
            	break;	
			}
        }
    }while(true);
	
	cout << endl << "Ingresar segundo numero del intervalo: ";
	cin >> n2;
	
	cout << endl << "---- Numeros primos entre " << n1 << " y " << n2 << " ----" << endl;
	
	for(i=n1;i<=n2;i++){
        if(i<=1){
        	continue;
		}else if(i<=3){
			cout << i << " ";
		}else if(i%2== 0 || i%3==0){
			continue;
		}else{
            j=5;
            
            while(j*j<=i){
                if(i%j==0 || i%(j+2)==0){
                    break;
                }
                j+=6;
            }
            
            if(j*j>i){
            	cout << i << " ";
			}
        }
    }
	
	return 0;
}
