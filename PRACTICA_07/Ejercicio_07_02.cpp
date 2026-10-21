// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/*2. Escriba un programa para introducir los siguientes valores en un arreglo nombrado
voltios: 11.95, 16.32, 12.15, 8.22, 15.98, 26.22, 13.54, 6.45, 17.59. Después que se hayan
introducido los datos, haga que su programa despliegue los valores.
11.95 16.32 12.15
8.22 15.98 26.22
13.54 6.45 17.59 */
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void generar(vector<double> &voltios) {
    for (int i = 0; i < 9; i++) {
        voltios[i] = (1195 + rand() % 1426) / 100.0;
    }
}

void mostrar(vector<double> voltios) {
    cout << "tabla: ";

    for (int i = 0; i < 9; i++) {
        cout << voltios[i] << "\t";

        if ((i + 1) % 3 == 0) {
            cout << endl;
        }
    }
}

int main() {
    srand(time(0));

    vector<double> voltios(9);
    generar(voltios);
    mostrar(voltios);

    return 0;
}

