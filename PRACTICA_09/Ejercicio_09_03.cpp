
// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante:Comunicacion digital y multimedia
// Fecha creación: 07/10/2026
/* 3. Generar la matriz para un orden nxn
Sea n=5
1 2 3 4 5
3 4 5 6 7
5 6 7 8 9
7 8 9 10 11
9 10 11 12 13  */

#include <iostream>
#include <vector>
using namespace std;

void generarMatriz(vector<vector<int>> &matriz, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matriz[i][j] = 2 * i + j + 1;
        }
    }
}

void mostrarMatriz(vector<vector<int>> matriz, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int n;

    cout << "Ingrese el orden de la matriz: ";
    cin >> n;

    if (n < 1) {
        cout << "incorrecto " << endl;
    }
    else {
        vector<vector<int>> matriz(n, vector<int>(n));

        generarMatriz(matriz, n);

        cout << "Matriz generada:";
        mostrarMatriz(matriz, n);
    }

    return 0;
}
