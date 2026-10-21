// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*3. En los sistemas de facturación, por seguridad, se verifica la validez del número
completo de la tarjeta de crédito de un cliente. Escribe una función que reciba un string
con los 16 dígitos de una tarjeta, verifique que la tarjeta sea válida.
Para ello utiliza el “Algoritmo de Luhn”: https://www.youtube.com/shorts/EX4D3LV1UXU */
#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool validarTarjeta(string numeroTarjeta) {
    if (numeroTarjeta.length() != 16) {
        return false;
    }

    vector<int> digitos(16);

    for (int i = 0; i < 16; i++) {
        if (numeroTarjeta[i] < '0' || numeroTarjeta[i] > '9') {
            return false;
        }

        digitos[i] = numeroTarjeta[i] - '0';
    }

    int sumaTotal = 0;

    for (int i = 0; i < 16; i++) {
        int digitoActual = digitos[i];

        if (i % 2 == 0) {
            digitoActual = digitoActual * 2;

            if (digitoActual > 9) {
                digitoActual = digitoActual - 9;
            }
        }

        sumaTotal = sumaTotal + digitoActual;
    }

    return sumaTotal % 10 == 0;
}

int main() {
    string numeroTarjeta;

    cout << "Ingrese los 16 digitos de la tarjeta: ";
    cin >> numeroTarjeta;

    if (validarTarjeta(numeroTarjeta)) {
        cout << "La tarjeta es valida segun el algoritmo de Luhn." << endl;
    }
    else {
        cout << "La tarjeta no es valida." << endl;
    }

    return 0;
}
