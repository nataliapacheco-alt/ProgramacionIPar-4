//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
using namespace std;
struct Jugador {
    string nickname;
    int nivel;
    int experiencia;
};
void mostrar(Jugador gamer) {
    cout << "\n--- DATOS DEL JUGADOR ---" << endl;
    cout << "Nickname: " << gamer.nickname << endl;
    cout << "Nivel: " << gamer.nivel << endl;
    cout << "Experiencia: " << gamer.experiencia << endl;
}
void aumentarExperiencia(Jugador &gamer, int puntos) {
    gamer.experiencia = gamer.experiencia + puntos;
    if (gamer.experiencia > 100) {
        gamer.nivel = gamer.nivel + 1;
        gamer.experiencia = 0;
    }
}
int main() {
    Jugador gamer;
    int puntos;
    cout << "Ingrese el nickname: ";
    cin >> gamer.nickname;
    cout << "Ingrese el nivel: ";
    cin >> gamer.nivel;
    cout << "Ingrese la experiencia actual: ";
    cin >> gamer.experiencia;
    cout << "Ingrese los puntos de experiencia ganados: ";
    cin >> puntos;
    cout << "antes: " << endl;
    mostrar(gamer);
    aumentarExperiencia(gamer, puntos);
    cout << "despues de la experiencia"<< endl;
    mostrar(gamer);
    return 0;
}

