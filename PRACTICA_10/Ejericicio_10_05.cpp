// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 5
/*   5. El Creador de Anagramas
Implementa una función que reciba una sola palabra (string) ingresada por
el usuario y ordene los caracteres que la componen en orden alfabético.
Ejemplo: Si entra "manzana", debe salir "aaamnzn".   */

#include <iostream>
#include <string>
using namespace std;

void ordenarPalabra(string &palabra) {
    int n = palabra.length();

    for (int i = 0; i < n - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < n; j++) {
            if (palabra[j] < palabra[menor]) {
                menor = j;
            }
        }

        char auxiliar = palabra[i];
        palabra[i] = palabra[menor];
        palabra[menor] = auxiliar;
    }
}

void mostrarPalabra(string palabra) {
    cout << "Palabra ordenada: " << palabra << endl;
}

int main() {
    string palabra;

    cout << "Ingrese una palabra: ";
    cin >> palabra;

    ordenarPalabra(palabra);
    mostrarPalabra(palabra);

    return 0;
}
