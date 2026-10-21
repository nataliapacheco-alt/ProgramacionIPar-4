// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*2. Muchos sitios web requieren que las contraseñas cumplan con ciertas políticas de
seguridad. Escribe un programa que utilice una función que reciba un string (la
contraseña) y devuelva un valor booleano indicando si es segura.
Requisitos para ser segura: Debe tener al menos 8 caracteres de longitud, contener al
menos una letra mayúscula, una letra minúscula, un número y un carácter especial.
 Entrada: "HolaMundo123" -> Salida: Contraseña segura
 Entrada: "holamundo" -> Salida: Contraseña vulnera */
 #include <iostream>
#include <string>
#include <vector>
using namespace std;

bool esSegura(string contrasena) {
    bool tieneMayuscula = false;
    bool tieneMinuscula = false;
    bool tieneNumero = false;
    bool tieneEspecial = false;

    vector<char> caracteres(contrasena.begin(), contrasena.end());

    if (caracteres.size() < 8) {
        return false;
    }

    for (int i = 0; i < caracteres.size(); i++) {
        if (caracteres[i] >= 'A' && caracteres[i] <= 'Z') {
            tieneMayuscula = true;
        }
        else if (caracteres[i] >= 'a' && caracteres[i] <= 'z') {
            tieneMinuscula = true;
        }
        else if (caracteres[i] >= '0' && caracteres[i] <= '9') {
            tieneNumero = true;
        }
        else {
            tieneEspecial = true;
        }
    }

    return tieneMayuscula && tieneMinuscula &&
           tieneNumero && tieneEspecial;
}

int main() {
    string contrasena;

    cout << "Ingrese su contrasena: ";
    cin >> contrasena;

    if (esSegura(contrasena)) {
        cout << "Contrasena segura" << endl;
    }
    else {
        cout << "Contrasena vulnerable" << endl;
    }

    return 0;
}
