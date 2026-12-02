//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026

#include <iostream>
#include <fstream>
using namespace std;
void filtrarTemperaturas() {
    ifstream archivo("temperaturas.txt");
    ofstream nuevoArchivo("altas_temperaturas.txt");
    string ciudad;
    float temperatura, limite;
    if (!archivo) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }
    cout << "Ingrese la temperatura limite: ";
    cin >> limite;
    while (archivo >> ciudad >> temperatura) {
        if (temperatura > limite) {
            nuevoArchivo << ciudad << " " << temperatura << endl;
        }
    }
    archivo.close();
    nuevoArchivo.close();
    cout << "Temperaturas filtradas correctamente." << endl;
}
int main() {
    filtrarTemperaturas();
    return 0;
}
