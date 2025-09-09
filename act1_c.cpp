#include <iostream>
#include <cstdlib>  // Para rand() y srand()
#include <ctime>    // Para time()
using namespace std;

int main() {
    srand(time(0)); // Inicializa el generador de números aleatorios

    int suma = 0;
    int valor;

    for (int i = 1; i <= 10; i++) {
        valor = rand() % 100 + 1; 
        cout << "Valor aleatorio #" << i << ": " << valor << endl;
        suma += valor;
    }

    double promedio = suma / 10.0;

    cout << "La suma es: " << suma << endl;
    cout << "El promedio es: " << promedio << endl;

    return 0;
}
