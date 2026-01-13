#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main() {
    srand(time(0));

    int a,b,c;
    int cont=0;

    do {
        a=rand()%501;
        b=rand()%501;
        c=rand()%501;
        cont++;
    } while (a*a+b*b!=c*c);

    cout << ">> Terna Pitagorica encontrada: " << a << ", " << b << ", " << c << endl;
    cout << ">> Numero de intentos: " << cont << endl;

    return 0;
}

