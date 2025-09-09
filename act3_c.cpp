#include <iostream>
#include <cstdlib> 
#include <ctime>   
using namespace std;

int main() {
    srand(time(0)); 

    const int n = 25;
    string sucursales[n];
    int ventas[n];

    for (int i = 0; i < n; i++) {
        sucursales[i] = "Sucursal " + to_string(i+1);
        ventas[i] = rand() % 9001 + 1000; 
    }

    double suma = 0;
    for (int i = 0; i < n; i++) {
        suma += ventas[i];
    }
    double promedio = suma / n;

    cout << "Promedio de ventas: " << promedio << endl;
    cout << "\nSucursales con ventas mayores al promedio:" << endl;

    for (int i = 0; i < n; i++) {
        if (ventas[i] > promedio) {
            cout << sucursales[i] << ": " << ventas[i] << endl;
        }
    }

    return 0;
}
