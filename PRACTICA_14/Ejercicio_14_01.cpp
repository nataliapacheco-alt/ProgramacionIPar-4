// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 26-11-2026
// Número de ejercicio: 1

#include <iostream>
using namespace std;
int sumarDigitos(int numero) {
    if (numero == 0) {
        return 0;
    }
    return numero % 10 + sumarDigitos(numero / 10);
}
int main() {
    int numero;
    cout << "Ingrese un numero entero positivo: ";
    cin >> numero;
    cout << "La suma de sus digitos es: " << sumarDigitos(numero);
    return 0;
}

