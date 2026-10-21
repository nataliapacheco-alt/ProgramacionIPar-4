// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 2
/*   2. Ranking de Videojuegos
Crea un programa que almacene en un vector<int> las puntuaciones
obtenidas por N jugadores en un torneo. Las puntuaciones deben estar en
el rango del 1 al 100.
• Implementa una función que reciba el vector y lo ordene de mayor a
menor utilizando el método de la burbuja.
• Implementa otra función para mostrar el podio (los 3 primeros
lugares).
   */

#include <iostream>
#include <vector>
using namespace std;

void ingresarPuntajes(vector<int> &puntajes, int n) {
    for (int i = 0; i < n; i++) {
        do {
            cout << "Ingrese el puntaje del jugador " << i + 1
                 << " (1-100): ";
            cin >> puntajes[i];

            if (puntajes[i] < 1 || puntajes[i] > 100) {
                cout << "Puntaje invalido. Intente nuevamente." << endl;
            }
        } while (puntajes[i] < 1 || puntajes[i] > 100);
    }
}

void ordenarPuntajes(vector<int> &puntajes) {
    int n = puntajes.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (puntajes[j] < puntajes[j + 1]) {
                int auxiliar = puntajes[j];
                puntajes[j] = puntajes[j + 1];
                puntajes[j + 1] = auxiliar;
            }
        }
    }
}

void mostrarPodio(vector<int> puntajes) {
    cout << "\n--- PODIO DEL TORNEO ---" << endl;

    for (int i = 0; i < 3 && i < puntajes.size(); i++) {
        cout << i + 1 << "er lugar: " << puntajes[i]
             << " puntos" << endl;
    }
}

int main() {
    int n;

    cout << "Ingrese la cantidad de jugadores: ";
    cin >> n;

    if (n <= 0) {
        cout << "Cantidad de jugadores invalida." << endl;
        return 0;
    }
    vector<int> puntajes(n);
    ingresarPuntajes(puntajes, n);
    ordenarPuntajes(puntajes);
    mostrarPodio(puntajes);

    return 0;
}
