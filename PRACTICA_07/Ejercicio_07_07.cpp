// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/* 7. Programa que declare un vector de 100 elementos enteros y pida números para
rellenarlo hasta que se llene el vector o se introduzca un número negativo. Entonces se
debe imprimir el vector (sólo los elementos introducidos).*/
#include <iostream>
#include <vector>
using namespace std;
void ingresar(vector<int> &numVec, int &cantNum) {
    int valorNum;

    cantNum = 0;

    while (cantNum < 100) {
        cout << "Ingrese un numero: ";
        cin >> valorNum;

        if (valorNum < 0) {
            break;
        }

        numVec[cantNum] = valorNum;
        cantNum++;
    }
}
void mostrar(vector<int> numVec, int cantNum) {
    cout << "numeros: ";
    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << numVec[posNum] << "\t";
    }
    cout << endl;
}
int main() {
    vector<int> numVec(100);
    int cantNum;
    ingresar(numVec, cantNum);
    mostrar(numVec, cantNum);
    return 0;
}
