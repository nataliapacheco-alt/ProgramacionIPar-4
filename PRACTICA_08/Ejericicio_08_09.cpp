// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*9. Escribe un programa que simule el buscador de contactos de un celular. Debes tener
un vector con nombres de contactos.
Crea una función que reciba este vector y un prefijo (string de 3 letras que el usuario
tipeó).
La función debe devolver e imprimir todos los contactos que empiecen exactamente con
ese prefijo (ignorando mayúsculas y minúsculas).
 Vector Contactos: ["Marcelo", "Maria", "Martin", "Juan", "Marcos"]
 Prefijo de búsqueda: "Mar"
 Salida: Resultados: Marcelo, Martin, Marcos*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;
char convertirMinuscula(char letra) {
    if (letra >= 'A' && letra <= 'Z') {
        letra = letra + 32;
    }

    return letra;
}
void buscarContactos(vector<string> contactos, string prefijo) {
    bool encontrado = false;
    cout << "Resultados: ";
    for (int i = 0; i < contactos.size(); i++) {
        bool coincide = true;

        if (contactos[i].length() >= prefijo.length()) {
            for (int j = 0; j < prefijo.length(); j++) {
                if (convertirMinuscula(contactos[i][j]) !=
                    convertirMinuscula(prefijo[j])) {
                    coincide = false;
                }
            }

            if (coincide == true) {
                if (encontrado == true) {
                    cout << ", ";
                }

                cout << contactos[i];
                encontrado = true;
            }
        }
    }
    if (encontrado == false) {
        cout << "No se encontraron contactos";
    }

    cout << endl;
}
int main() {
    vector<string> listaContactos = {
        "Marcelo", "Maria", "Martin", "Juan", "Marcos"
    };
    string prefijoBuscado;
    cout << "Ingrese el prefijo de 3 letras: ";
    cin >> prefijoBuscado;
    buscarContactos(listaContactos, prefijoBuscado);
    return 0;
}
