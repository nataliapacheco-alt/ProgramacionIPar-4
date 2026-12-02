//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026
#include <iostream>
#include <fstream>
using namespace std;

void guardar() {
    ofstream archivo("nombres.txt");
    int cantidad;
    string nombre;
    cout << "Cuantos nombres desea ingresar?: ";
    cin >> cantidad;
    for (int i = 0; i < cantidad; i++) {
        cout << "Ingrese un nombre: ";
        cin >> nombre;
        archivo << nombre << endl;
    }
    archivo.close();
}
void mostrar() {
    ifstream archivo("nombres.txt");
    string nombre;
    cout << "\nLista de nombres:" << endl;
    while (archivo >> nombre) {
        cout << nombre << endl;
    }
    archivo.close();
}
int main() {
    guardar();
    mostrar();

    return 0;
}
