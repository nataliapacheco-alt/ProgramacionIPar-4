// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/* 6. Programa que declare tres vectores ‘vector1’, ‘vector2’ y ‘vector3’ de cinco enteros
cada uno, pida valores para ‘vector1’ y ‘vector2’ y calcule vector3=vector1+vector2.*/
#include <iostream>
#include <vector>
using namespace std;

void ingresar(vector<int> &vecUno) {
    for (int posNum = 0; posNum < 5; posNum++) {
        cout << "Ingrese el valor " << posNum + 1
             << " del primer vector: ";
        cin >> vecUno[posNum];
    }
}

void ingresarDos(vector<int> &vecDos) {
    for (int posNum = 0; posNum < 5; posNum++) {
        cout << "Ingrese el valor " << posNum + 1
             << " del segundo vector: ";
        cin >> vecDos[posNum];
    }
}

void sumarVectores(vector<int> vecUno, vector<int> vecDos,
                   vector<int> &vecRes) {
    for (int posNum = 0; posNum < 5; posNum++) {
        vecRes[posNum] = vecUno[posNum] + vecDos[posNum];
    }
}

void mostrar(vector<int> vecRes) {
    cout << "resultado";

    for (int posNum = 0; posNum < 5; posNum++) {
        cout << vecRes[posNum] << "\t";
    }

    cout << endl;
}

int main() {
    vector<int> vecUno(5);
    vector<int> vecDos(5);
    vector<int> vecRes(5);

    ingresar(vecUno);
    ingresarDos(vecDos);

    sumarVectores(vecUno, vecDos, vecRes);

    mostrar(vecRes);

    return 0;
}
