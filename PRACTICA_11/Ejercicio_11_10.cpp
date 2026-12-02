
//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

struct Equipo {
    string nombre;
    int partidosJugados;
    int victorias;
    int puntosTotales;
};

void registrar(vector<Equipo> &torneo, int n) {
    Equipo club;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el nombre del equipo: ";
        getline(cin, club.nombre);

        club.partidosJugados = 0;
        club.victorias = 0;
        club.puntosTotales = 0;

        torneo.push_back(club);
    }
}

void simular(vector<Equipo> &torneo) {
    int primero, segundo, ganador;
    primero = rand() % torneo.size();
    do {
        segundo = rand() % torneo.size();
    } while (primero == segundo);
    cout << "partido simulado" << endl;
    cout << "Equipo 1: " << torneo[primero].nombre << endl;
    cout << "Equipo 2: " << torneo[segundo].nombre << endl;
    ganador = rand() % 2;
    if (ganador == 0) {
        torneo[primero].victorias++;
        torneo[primero].partidosJugados++;
        torneo[primero].puntosTotales += 3;
        torneo[segundo].partidosJugados++;
        cout << "Ganador: " << torneo[primero].nombre << endl;
    } else {
        torneo[segundo].victorias++;
        torneo[segundo].partidosJugados++;
        torneo[segundo].puntosTotales += 3;
        torneo[primero].partidosJugados++;
        cout << "Ganador: " << torneo[segundo].nombre << endl;
    }
}
void clasificar(vector<Equipo> &torneo) {
    Equipo aux;

    for (int i = 0; i < torneo.size() - 1; i++) {
        for (int j = 0; j < torneo.size() - 1 - i; j++) {
            if (torneo[j].puntosTotales < torneo[j + 1].puntosTotales) {
                aux = torneo[j];
                torneo[j] = torneo[j + 1];
                torneo[j + 1] = aux;
            }
        }
    }
}

void mostrar(vector<Equipo> torneo) {
    cout << "\n--- TABLA DE POSICIONES ---" << endl;
    cout << "Posicion | Equipo | Jugados | Victorias | Puntos" << endl;

    for (int i = 0; i < torneo.size(); i++) {
        cout << i + 1 << " | "
             << torneo[i].nombre << " | "
             << torneo[i].partidosJugados << " | "
             << torneo[i].victorias << " | "
             << torneo[i].puntosTotales << endl;
    }
}
int main() {
    vector<Equipo> torneo;
    int n;
    srand(time(0));
    cout << "Cuantos equipos participaran: ";
    cin >> n;
    if (n < 2) {
        cout << "Se necesitan al menos 2 equipos." << endl;
        return 0;
    }
    registrar(torneo, n);
    simular(torneo);
    clasificar(torneo);
    mostrar(torneo);
    return 0;
}
