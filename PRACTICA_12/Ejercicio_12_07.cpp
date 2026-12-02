//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026
#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

void calcularPromedios() {
    ifstream archivo("calificaciones.txt");
    ofstream nuevoArchivo("promedios.txt");

    string linea, nombre;
    float nota, suma, promedio;
    int cantidad;

    if (!archivo) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }

    while (getline(archivo, linea)) {
        stringstream datos(linea);

        datos >> nombre;

        suma = 0;
        cantidad = 0;

        while (datos >> nota) {
            suma = suma + nota;
            cantidad++;
        }

        if (cantidad > 0) {
            promedio = suma / cantidad;
            nuevoArchivo << nombre << " " << promedio << endl;
        }
    }
    archivo.close();
    nuevoArchivo.close();
    cout << "Promedios calculados correctamente." << endl;
}
int main() {
    calcularPromedios();

    return 0;
}
