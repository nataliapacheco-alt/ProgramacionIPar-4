// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante:Comunicacion digital y multimedia
// Fecha creación: 07/10/2026
/*  1. Elabore un programa que lea una matriz de orden n x n y la cambie la fila 1 por la fila
n.
Por ejemplo, si la matriz que da el usuario es:
4 7 1 3 5
2 0 6 9 7
3 1 2 6 4
Entonces el programa debe escribir la matriz:
3 1 2 6 4
2 0 6 9 7
4 7 1 3 5 */

#include <iostream>
using namespace std;

void ingresarMatriz(int matriz[100][100], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Ingrese el elemento [" << i + 1 << "]["
                 << j + 1 << "]: ";
            cin >> matriz[i][j];
        }
    }
}

void intercambiarFilas(int matriz[100][100], int n) {
    for (int j = 0; j < n; j++) {
        int auxiliar = matriz[0][j];
        matriz[0][j] = matriz[n - 1][j];
        matriz[n - 1][j] = auxiliar;
    }
}

void mostrarMatriz(int matriz[100][100], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int matriz[100][100];
    int n;

    cout << "Ingrese el orden de la matriz: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Orden invalido. Ingrese un valor entre 1 y 100." << endl;
    }
    else {
        ingresarMatriz(matriz, n);

        intercambiarFilas(matriz, n);

        cout << "Matriz modificada:";
        mostrarMatriz(matriz, n);
    }

    return 0;
}
