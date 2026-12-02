//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void buscarTexto() {
    ifstream archivo("datos.txt");
    string linea, palabra;
    int contador = 0;
    int posicion;
    if (!archivo) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }
    cout << "Ingrese la palabra o frase que desea buscar: ";
    getline(cin, palabra);
    while (getline(archivo, linea)) {
        posicion = 0;
        while ((posicion = linea.find(palabra, posicion)) != string::npos) {
            contador++;
            posicion += palabra.length();
        }
    }
    archivo.close();
    cout << "\nLa palabra o frase aparece " << contador << " veces." << endl;
}
int main() {
    buscarTexto();

    return 0;
}
