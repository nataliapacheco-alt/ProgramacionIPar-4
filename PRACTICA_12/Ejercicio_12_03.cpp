//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026

#include <iostream>
#include <fstream>
using namespace std;

void guardar() {
    ofstream archivo("estudiantes.txt");
    int cantidad, edad;
    string nombre;
    float promedio;
    cout << "Cuantos estudiantes desea registrar?: ";
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) {
        cout << "Ingrese el nombre: ";
        cin >> nombre;
        cout << "Ingrese la edad: ";
        cin >> edad;
        cout << "Ingrese el promedio: ";
        cin >> promedio;
        archivo << "Nombre: " << nombre << endl;
        archivo << "Edad: " << edad << endl;
        archivo << "Promedio: " << promedio << endl;
        archivo << endl;
    }
    archivo.close();
}

void mostrar() {
    ifstream archivo("estudiantes.txt");
    string linea;
    cout << "lista: ";

    while (getline(archivo, linea)) {
        cout << linea << endl;
    }
    archivo.close();
}
int main() {
    guardar();
    mostrar();
    return 0;
}
