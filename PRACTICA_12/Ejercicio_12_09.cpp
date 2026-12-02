//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void cifrar() {
    ifstream archivo("mensaje.txt");
    ofstream nuevoArchivo("mensaje_cifrado.txt");
    string linea;
    if (!archivo) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }

    while (getline(archivo, linea)) {
        for (int i = 0; i < linea.length(); i++) {
            if (linea[i] >= 'A' && linea[i] <= 'Z') {
                linea[i] = (linea[i] - 'A' + 3) % 26 + 'A';
            }
            else if (linea[i] >= 'a' && linea[i] <= 'z') {
                linea[i] = (linea[i] - 'a' + 3) % 26 + 'a';
            }
        }
        nuevoArchivo << linea << endl;
    }
    archivo.close();
    nuevoArchivo.close();
    cout << "Mensaje cifrado correctamente." << endl;
}
int main() {
    cifrar();
    return 0;
}
