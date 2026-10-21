// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/*4. Leer 2 vectores de dimensión N y calcule la multiplicación de los mismos en otro
vector */
#include <iostream>
#include <vector>
using namespace std;

void ingresar(vector<int> &vecUno, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << "Ingrese el valor " << posNum + 1 << " del primer vector: ";
        cin >> vecUno[posNum];
    }
}

void ingresarDos(vector<int> &vecDos, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << "Ingrese el valor " << posNum + 1 << " del segundo vector: ";
        cin >> vecDos[posNum];
    }
}

void multiplicar(vector<int> vecUno, vector<int> vecDos,
                 vector<int> &vecRes, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        vecRes[posNum] = vecUno[posNum] * vecDos[posNum];
    }
}
void mostrar(vector<int> vecRes, int cantNum) {
    cout << "resultado";

    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << vecRes[posNum] << endl;
    }
}
int main() {
    int cantNum;
    cout << "Ingrese la dimension de los vectores: ";
    cin >> cantNum;
    if (cantNum <= 0) {
        cout << "La dimension debe ser mayor que cero." << endl;
        return 0;
    }
    vector<int> vecUno(cantNum);
    vector<int> vecDos(cantNum);
    vector<int> vecRes(cantNum);
    ingresar(vecUno, cantNum);
    ingresarDos(vecDos, cantNum);
    multiplicar(vecUno, vecDos, vecRes, cantNum);
    mostrar(vecRes, cantNum);
    return 0;
}
