// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 3
/*   3. Control de Tiempos de Atletismo
Un entrenador registra los tiempos (en segundos, usando vector<float>) de
N corredores en los 100 metros lisos. Los tiempos de llegada varían entre
10.00 Seg y 20.00 Seg.
• Implementa una función que ordene estos tiempos de menor a
mayor usando el método de ordenación por inserción.
• El programa debe mostrar la lista antes y después de ordenar
mediante otra función de impresión   */

#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void ingresarTiempos(vector<float> &tiempos, int n) {
    for (int i = 0; i < n; i++) {
        do {
            cout << "Ingrese el tiempo del corredor " << i + 1
                 << " (10.00 - 20.00 segundos): ";
            cin >> tiempos[i];

            if (tiempos[i] < 10.00 || tiempos[i] > 20.00) {
                cout << "Tiempo invalido. Intente nuevamente." << endl;
            }
        } while (tiempos[i] < 10.00 || tiempos[i] > 20.00);
    }
}

void ordenarTiempos(vector<float> &tiempos) {
    int n = tiempos.size();

    for (int i = 1; i < n; i++) {
        float auxiliar = tiempos[i];
        int j = i - 1;

        while (j >= 0 && tiempos[j] > auxiliar) {
            tiempos[j + 1] = tiempos[j];
            j--;
        }

        tiempos[j + 1] = auxiliar;
    }
}

void mostrarTiempos(vector<float> tiempos) {
    cout << fixed << setprecision(2);

    for (int i = 0; i < tiempos.size(); i++) {
        cout << tiempos[i] << " segundos" << endl;
    }
}

int main() {
    int n;

    cout << "Ingrese la cantidad de corredores: ";
    cin >> n;

    if (n <= 0) {
        cout << "Cantidad de corredores invalida." << endl;
        return 0;
    }

    vector<float> tiempos(n);

    ingresarTiempos(tiempos, n);

    cout << "sin programa" << endl;
    mostrarTiempos(tiempos);

    ordenarTiempos(tiempos);

    cout << "con programa" << endl;
    mostrarTiempos(tiempos);

    return 0;
}
