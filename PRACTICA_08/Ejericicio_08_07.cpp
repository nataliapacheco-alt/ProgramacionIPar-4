// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/* 7. Diseña un programa que analice un tweet o publicación. Escribe una función que
reciba un texto (string) y extraiga todas las palabras que comiencen con el símbolo #. La
función debe guardar estas etiquetas en un vector y luego mostrarlas.
 Entrada: "Estudiando #ProgramacionI en la #UCB para ser #Ingeniero"
 Salida: Lista de hashtags: [#ProgramacionI, #UCB, #Ingeniero]
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> extraerHashtags(string textoIngresado) {
    vector<string> listaHashtags;
    string hashtagActual = "";

    for (int i = 0; i < textoIngresado.length(); i++) {
        if (textoIngresado[i] == '#') {
            hashtagActual = "#";
            i++;
            while (i < textoIngresado.length() &&
                   textoIngresado[i] != ' ') {
                hashtagActual = hashtagActual + textoIngresado[i];
                i++;
            }

            listaHashtags.push_back(hashtagActual);
        }
    }

    return listaHashtags;
}

int main() {
    string textoIngresado;
    cout << "Ingrese un tweet o publicacion: ";
    getline(cin, textoIngresado);
    vector<string> listaHashtags = extraerHashtags(textoIngresado);
    cout << "Lista de hashtags: [";

    for (int i = 0; i < listaHashtags.size(); i++) {
        cout << listaHashtags[i];

        if (i < listaHashtags.size() - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
    return 0;
}
