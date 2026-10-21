// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 6
/* Lista de Asistencia Alfabética
Crea un programa que almacene en un vector<string> los nombres de N
estudiantes.
El vector debe ser llenado con nombres aleatorios, utilice el ejercicio 1 para
llegar este vector.
Implementa una función para ordenar la lista de nombres en orden
alfabético (de la A a la Z).
     */

#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void generarNombres(vector<string> &nombres, int n) {
    string listaNombres[] = {
        "Carlos", "Ana", "Pedro", "Maria", "Luis",
        "Sofia", "Jorge", "Lucia", "Diego", "Valeria"
    };

    int cantidad = 10;

    for (int i = 0; i < n; i++) {
        int aleatorio = rand() % cantidad;
        nombres[i] = listaNombres[aleatorio];
    }
}

void ordenarNombres(vector<string> &nombres) {
    int n = nombres.size();

    for (int i = 0; i < n - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < n; j++) {
            if (nombres[j] < nombres[menor]) {
                menor = j;
            }
        }

        string auxiliar = nombres[i];
        nombres[i] = nombres[menor];
        nombres[menor] = auxiliar;
    }
}

void mostrarNombres(vector<string> nombres) {
    for (int i = 0; i < nombres.size(); i++) {
        cout << i + 1 << ". " << nombres[i] << endl;
    }
}

int main() {
    srand(time(0));

    int n;

    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;

    if (n <= 0) {
        cout << "La cantidad debe ser mayor que cero." << endl;
        return 0;
    }

    vector<string> nombres(n);

    generarNombres(nombres, n);

    cout << "\nLista de asistencia original:" << endl;
    mostrarNombres(nombres);

    ordenarNombres(nombres);

    cout << "\nLista de asistencia alfabetica:" << endl;
    mostrarNombres(nombres);

    return 0;
}
