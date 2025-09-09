#include <iostream>
#include <cstdlib>  
#include <ctime>   
using namespace std;

int main() {
    srand(time(0)); 

    int pares = 0;
    int impares = 0;
    int valor;

    for (int i = 1; i <= 500; i++) {
        valor = rand() % 51 + 50; 
        cout << "Valor #" << i << ": " << valor << endl;

        if (valor % 2 == 0)
            pares++;
        else
            impares++;
    }

    cout << "\nResultados finales:" << endl;
    cout << "Cantidad de valores pares: " << pares << endl;
    cout << "Cantidad de valores impares: " << impares << endl;

    return 0;
}