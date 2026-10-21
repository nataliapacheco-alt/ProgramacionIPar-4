// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*4. Escribe un programa que reciba por parámetro el mensaje de un jugador (string) y un
vector que contenga una lista de "palabras prohibidas" (ej. "tonto", "manco", "noob"). La
función debe buscar si el mensaje contiene alguna de esas palabras y reemplazarla
completamente por asteriscos (***) antes de mostrarla en pantalla.
 Entrada: "Eres un manco en este juego", Prohibidas: ["manco", "tonto"]
 Salida: "Eres un *** en este juego"
 */
 #include <iostream>
#include <string>
#include <vector>
using namespace std;

string censurarMensaje(string mensaje, vector<string> palabrasProhibidas) {
    for (int i = 0; i < palabrasProhibidas.size(); i++) {
        string palabra = palabrasProhibidas[i];
        int posicion = mensaje.find(palabra);

        while (posicion != string::npos) {
            mensaje.replace(posicion, palabra.length(), "***");
            posicion = mensaje.find(palabra, posicion + 3);
        }
    }

    return mensaje;
}

int main() {
    string mensaje;

    vector<string> palabrasProhibidas = {"manco", "tonto", "noob", "sin habilidades"};

    cout << "Ingrese el mensaje del jugador: ";
    getline(cin, mensaje);

    string mensajeFinal = censurarMensaje(mensaje, palabrasProhibidas);

    cout << "Mensaje censurado: " << mensajeFinal << endl;

    return 0;
}
