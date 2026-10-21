// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*8. Para ayudar a los docentes, crea una función que compare dos oraciones (dos strings).
La función debe dividir ambas oraciones en palabras y contar cuántas palabras de la
Oración A aparecen también en la Oración B. Si coinciden en más de 3 palabras, la
función debe devolver true (sospecha de plagio), caso contrario false.
 Entrada A: "El sistema fue desarrollado en C++"
 Entrada B: "El nuevo sistema fue codificado en C++"
 Salida: Alerta de plagio: Verdadero (coinciden "El", "sistema", "fue", "en", "C++")
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool compararOraciones(string oracionA, string oracionB) {
    vector<string> palabrasA;
    vector<string> palabrasB;
    string palabraActual = "";
    int coincidencias = 0;

    for (int i = 0; i < oracionA.length(); i++) {
        if (oracionA[i] != ' ') {
            palabraActual = palabraActual + oracionA[i];
        }
        else if (palabraActual != "") {
            palabrasA.push_back(palabraActual);
            palabraActual = "";
        }
    }

    if (palabraActual != "") {
        palabrasA.push_back(palabraActual);
    }

    palabraActual = "";

    for (int i = 0; i < oracionB.length(); i++) {
        if (oracionB[i] != ' ') {
            palabraActual = palabraActual + oracionB[i];
        }
        else if (palabraActual != "") {
            palabrasB.push_back(palabraActual);
            palabraActual = "";
        }
    }

    if (palabraActual != "") {
        palabrasB.push_back(palabraActual);
    }

    for (int i = 0; i < palabrasA.size(); i++) {
        bool encontrada = false;

        for (int j = 0; j < palabrasB.size(); j++) {
            if (palabrasA[i] == palabrasB[j]) {
                encontrada = true;
            }
        }

        if (encontrada == true) {
            coincidencias++;
        }
    }

    cout << "Cantidad de palabras coincidentes: "
         << coincidencias << endl;

    return coincidencias > 3;
}

int main() {
    string oracionA, oracionB;

    cout << "Ingrese la oracion A: ";
    getline(cin, oracionA);

    cout << "Ingrese la oracion B: ";
    getline(cin, oracionB);

    bool resultado = compararOraciones(oracionA, oracionB);

    if (resultado == true) {
        cout << "Alerta de plagio: Verdadero" << endl;
    }
    else {
        cout << "Alerta de plagio: Falso" << endl;
    }

    return 0;
}
