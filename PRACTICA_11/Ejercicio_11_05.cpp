//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Cancion {
    string titulo;
    string artista;
    int duracionSegundos;
};
void calcularDuracion(vector<Cancion> canciones) {
    int total = 0;
    for (int i = 0; i < canciones.size(); i++) {
        total = total + canciones[i].duracionSegundos;
    }
    int minutos = total / 60;
    int segundos = total % 60;
    cout << "duración de la playlist: " << endl;
    cout << "Duracion total:" << minutos << " minutos y "<< segundos << " segundos" << endl;
}
int main() {
    vector<Cancion> canciones;
    Cancion musica;
    int n;
    cout << "Cuantas canciones desea registrar: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin.ignore();
        cout <<"Ingrese el titulo de la cancion: ";
        getline(cin, musica.titulo);
        cout <<"Ingrese el artista: ";
        getline(cin, musica.artista);
        cout <<"Ingrese la duracion en segundos: ";
        cin >> musica.duracionSegundos;
        canciones.push_back(musica);
    }
    calcularDuracion(canciones);
    return 0;
}
