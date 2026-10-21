// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante:Comunicacion digital y multimedia
// Fecha creación: 07/10/2026
/* 4. Se dice que una matriz tiene un "Punto de Silla" si existe un elemento que es el
menor de su fila pero, al mismo tiempo, es el mayor de su columna.
Llena una matriz de NxM con número aleatorios entre 1 y 10.
Luego implementa una función que busque en una matriz de NxM si existe algún
punto de silla.
Si existe, debe imprimir su valor y sus coordenadas (fila, columna).
Si no existe, indicar que no se encontró ninguno.  */


#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void generarMatriz(vector<vector<int>> &matriz, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            matriz[i][j] = 1 + rand() % 10;
        }
    }
}

void mostrarMatriz(vector<vector<int>> matriz, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
}

void buscarPuntoSilla(vector<vector<int>> matriz, int n, int m) {
    bool encontrado = false;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int menorFila = matriz[i][j];
            int mayorColumna = matriz[i][j];

            for (int k = 0; k < m; k++) {
                if (matriz[i][k] < menorFila) {
                    menorFila = matriz[i][k];
                }
            }

            for (int k = 0; k < n; k++) {
                if (matriz[k][j] > mayorColumna) {
                    mayorColumna = matriz[k][j];
                }
            }

            if (matriz[i][j] == menorFila &&
                matriz[i][j] == mayorColumna) {
                cout << "Punto de silla encontrado: "
                     << matriz[i][j] << endl;
                cout << "Fila: " << i + 1
                     << ", columna: " << j + 1 << endl;

                encontrado = true;
            }
        }
    }

    if (encontrado == false) {
        cout << "No se encontro ningun punto de silla." << endl;
    }
}

int main() {
    int n, m;

    srand(time(0));

    cout << "Ingrese la cantidad de filas: ";
    cin >> n;

    cout << "Ingrese la cantidad de columnas: ";
    cin >> m;

    if (n < 1 || m < 1) {
        cout << "Las dimensiones deben ser mayores que cero." << endl;
    }
    else {
        vector<vector<int>> matriz(n, vector<int>(m));

        generarMatriz(matriz, n, m);

        cout << "Matriz generada:";
        mostrarMatriz(matriz, n, m);

        cout << "Busqueda de punto de silla:";
        buscarPuntoSilla(matriz, n, m);
    }

    return 0;
}
