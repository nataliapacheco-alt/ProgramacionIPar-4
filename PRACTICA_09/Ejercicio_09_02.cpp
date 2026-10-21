
// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante:Comunicacion digital y multimedia
// Fecha creación: 07/10/2026
/* 2. Generar una matriz de N x N con números al azar entre A y B, y determinar:
• La suma de la última columna
• El producto total de la última fila
• Obtener el mayor valor y su posición
• Obtener el promedio  */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void generarMatriz(int matriz[100][100], int n, int a, int b) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matriz[i][j] = a + rand() % (b - a + 1);
        }
    }
}

void mostrarMatriz(int matriz[100][100], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
}

int sumarUltimaColumna(int matriz[100][100], int n) {
    int sumaTot = 0;

    for (int i = 0; i < n; i++) {
        sumaTot = sumaTot + matriz[i][n - 1];
    }

    return sumaTot;
}

long long productoUltimaFila(int matriz[100][100], int n) {
    long long productoTot = 1;

    for (int j = 0; j < n; j++) {
        productoTot = productoTot * matriz[n - 1][j];
    }

    return productoTot;
}

void encontrarMayor(int matriz[100][100], int n) {
    int mayorVal = matriz[0][0];
    int filaMay = 0;
    int colMay = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] > mayorVal) {
                mayorVal = matriz[i][j];
                filaMay = i;
                colMay = j;
            }
        }
    }

    cout << "Mayor valor: " << mayorVal << endl;
    cout << "Posicion: fila " << filaMay + 1
         << ", columna " << colMay + 1 << endl;
}

double calcularPromedio(int matriz[100][100], int n) {
    int sumaTot = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            sumaTot = sumaTot + matriz[i][j];
        }
    }

    return (double)sumaTot / (n * n);
}

int main() {
    int matriz[100][100];
    int n, a, b;

    srand(time(0));

    cout << "Ingrese el orden de la matriz N: ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Orden invalido. Debe estar entre 1 y 100." << endl;
        return 0;
    }

    cout << "Ingrese el valor de A: ";
    cin >> a;

    cout << "Ingrese el valor de B: ";
    cin >> b;

    if (a > b) {
        cout << "Error: A debe ser menor o igual que B." << endl;
        return 0;
    }

    generarMatriz(matriz, n, a, b);

    cout << "Matriz generada:";
    mostrarMatriz(matriz, n);

    cout << "Suma de la ultima columna: "
         << sumarUltimaColumna(matriz, n) << endl;
    cout << "Producto de la ultima fila: "
         << productoUltimaFila(matriz, n) << endl;
    encontrarMayor(matriz, n);
    cout << "Promedio de la matriz: "
         << calcularPromedio(matriz, n) << endl;

    return 0;
}
