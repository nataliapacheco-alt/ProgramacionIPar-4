//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void contar() {
    ifstream archivo("documento.txt");
    string linea;

    int lineas = 0;
    int palabras = 0;
    int caracteres = 0;
    bool dentroPalabra = false;
    if (!archivo) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }
    while (getline(archivo, linea)) {
        lineas++;
        caracteres += linea.length();
        dentroPalabra = false;
        for (int i = 0; i < linea.length(); i++) {
            if (linea[i] != ' ' && linea[i] != '\t') {
                if (dentroPalabra == false) {
                    palabras++;
                    dentroPalabra = true;
                }
            } else {
                dentroPalabra = false;
            }
        }
    }
    archivo.close();
    cout << "\nLineas: " << lineas << endl;
    cout << "Palabras: " << palabras << endl;
    cout << "Caracteres: " << caracteres << endl;
}
int main() {
    contar();
    return 0;
}
