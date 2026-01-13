#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main() {
    srand(time(NULL));

    int i=0;
    int im=4;
    int num;
    int res;
    int ganadas=0;
    int perdidas=0;
    int cantnum=0;

    do {
        num=1+rand()%100;
        i=0;
        cantnum++;
        
        //cout<<"Respuesta: "<<num<<endl<<endl;

        cout << "---- Adivina el numero entre 1 y 100 ----" << endl;

        while (i < im) {
            cin >> res;
            while(res<0 || res>100){
				cout << "Error: Solo se permiten numeros entre 1 y 100" << endl;
				cin >> res;
			}

            if (res == 0) {
                cout << endl << "--- Has salido del juego ---" << endl << endl;
                break;
            } else if (res < num) {
                cout << ">> El numero es mayor, intentos restantes: " << im-i-1 << endl;
            } else if (res > num) {
                cout << ">> El numero es menor, intentos restantes: " << im-i-1 << endl;
            } else {
                cout << endl << "--- Felicidades! Adivinaste, el numero es " << num << " ---"  << endl << endl;
                ganadas++;
                break;
            }

            i++;
        }

        if (i == im) {
            cout << endl << "--- Perdiste, el numero era: " << num << " ---" << endl << endl;
            perdidas++;
        }
    } while (res != 0);

    cout << "---- Juego terminado ----" << endl;
    cout << "Numeros aleatorios generados: " << cantnum << endl;
    cout << "Partidas ganadas: " << ganadas << endl;
    cout << "Partidas perdidas: " << perdidas << endl;

    return 0;
}

