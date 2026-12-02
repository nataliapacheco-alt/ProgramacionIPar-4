//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026

#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void contarPalabras() {
    ifstream archivo("texto.txt");
    string palabra;
    int contador = 0;
    if (archivo.is_open()) {
        while (archivo >> palabra) {
            contador++;
        }
        archivo.close();
        cout << "El archivo contiene " << contador << " palabras." << endl;
    } else {
        cout << "No se puede abrir el documento " << endl;
    }
}
int main() {
    contarPalabras();
    return 0;
}
