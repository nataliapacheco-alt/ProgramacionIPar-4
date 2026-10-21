// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/* 1. Se tiene 3 vectores de 10 elementos cada uno:
• Vector de nombres.
• Vector Apellidos
• Vector de Edad
Seleccione 1 nombre, 1 apellido y una edad al azar y despliegue en pantalla.
Esto debe realizar N veces.
 */
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void ingresar(vector<string> &nomVec, vector<string> &apeVec,
              vector<int> &edadVec) {
    for (int posNum = 0; posNum < 10; posNum++) {
        cout << "Ingrese el nombre " << posNum + 1 << ": ";
        cin >> nomVec[posNum];

        cout << "Ingrese el apellido " << posNum + 1 << ": ";
        cin >> apeVec[posNum];

        cout << "Ingrese la edad " << posNum + 1 << ": ";
        cin >> edadVec[posNum];
    }
}

void generar(vector<string> nomVec, vector<string> apeVec,
             vector<int> edadVec, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        int indNom = rand() % 10;
        int indApe = rand() % 10;
        int indEdad = rand() % 10;

        cout << "\nPersona " << posNum + 1 << endl;
        cout << "Nombre: " << nomVec[indNom] << endl;
        cout << "Apellido: " << apeVec[indApe] << endl;
        cout << "Edad: " << edadVec[indEdad] << endl;
    }
}

int main() {
    srand(time(0));

    vector<string> nomVec(10);
    vector<string> apeVec(10);
    vector<int> edadVec(10);

    int cantNum;

    ingresar(nomVec, apeVec, edadVec);

    cout << "Cuantas veces desea generar una persona: ";
    cin >> cantNum;

    if (cantNum <= 0) {
        cout << "La cantidad debe ser mayor que cero." << endl;
        return 0;
    }

    generar(nomVec, apeVec, edadVec, cantNum);

    return 0;
}
