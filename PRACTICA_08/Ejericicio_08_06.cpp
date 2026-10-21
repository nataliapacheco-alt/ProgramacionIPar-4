// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*6. Es muy común que los usuarios tecleen espacios extra por accidente al llenar
formularios.
Escribe una función que reciba un string y elimine todos los espacios en blanco
redundantes (es decir, si hay dos o más espacios juntos, reducirlos a un solo espacio) y
que también elimine los espacios al inicio y al final de la cadena.
Entrada: " Juan Perez Gonzalez "
Salida: "Juan Perez Gonzalez"
*/
#include <iostream>
#include <string>
using namespace std;

string limpiarTexto(string textoIngresado) {
    string textoLimpio = "";
    bool espacioPrevio = false;

    for (int i = 0; i < textoIngresado.length(); i++) {
        if (textoIngresado[i] != ' ') {
            textoLimpio = textoLimpio + textoIngresado[i];
            espacioPrevio = false;
        }
        else if (!espacioPrevio && textoLimpio != "") {
            textoLimpio = textoLimpio + ' ';
            espacioPrevio = true;
        }
    }

    if (textoLimpio != "" && textoLimpio[textoLimpio.length() - 1] == ' ') {
        textoLimpio = textoLimpio.substr(0, textoLimpio.length() - 1);
    }

    return textoLimpio;
}

int main() {
    string textoIngresado;

    cout << "Ingrese un texto: ";
    getline(cin, textoIngresado);

    string resultado = limpiarTexto(textoIngresado);

    cout << "Texto corregido: " << resultado << endl;

    return 0;
}
