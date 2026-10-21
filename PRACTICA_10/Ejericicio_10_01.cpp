// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 1
/*   1. Generador de Nombres y Apellidos.
Generar una función que en base a dos vectores llamados Nombres[10] y
Apellidos[10], genere aleatoriamente N nombres completos.    */

#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void generarNombres(vector<string> nombres, vector<string> apellidos, int n) {
    for (int i = 0; i < n; i++) {
        int posNom = rand() % nombres.size();
        int posApe = rand() % apellidos.size();

        cout << i + 1 << ". "
             << nombres[posNom] << " "
             << apellidos[posApe] << endl;
    }
}

int main() {
    srand(time(0));

    vector<string> nombres = {
        "Carlos", "Maria", "Juan", "Ana", "Pedro",
        "Lucia", "Miguel", "Sofia", "Diego", "Valeria"
    };

    vector<string> apellidos = {
        "Perez", "Garcia", "Lopez", "Mamani", "Rojas",
        "Flores", "Quispe", "Vargas", "Torres", "Rivera"
    };

    int n;

    cout << "Cuantos nombres completos desea generar: ";
    cin >> n;

    if (n < 1) {
        cout << "Cantidad invalida." << endl;
    }
    else {
        cout << "\nNombres completos generados:\n";
        generarNombres(nombres, apellidos, n);
    }

    return 0;
}
