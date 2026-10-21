
// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante:Comunicacion digital y multimedia
// Fecha creación: 07/10/2026
/* 6. Para un estudio climático, se ha registrado la temperatura diaria de una ciudad
durante 4 semanas.
Usa una matriz temperaturas[4][7] (4 semanas, 7 días). Ingresa los datos
aleatoriamente (entre 5°C y 35°C).
Implementa funciones para:
• Encontrar el día y la semana con la temperatura más alta del mes.
• Calcular el promedio de temperatura de cada semana.
• Contar cuántos días del mes la temperatura superó los 30°C.  */

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

void generarTemperaturas(vector<vector<int>> &temperaturas) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 7; j++) {
            temperaturas[i][j] = 5 + rand() % 31;
        }
    }
}

void mostrarTemperaturas(vector<vector<int>> temperaturas) {
    cout << "\nTemperaturas del mes:\n";

    for (int i = 0; i < 4; i++) {
        cout << "Semana " << i + 1 << ": ";

        for (int j = 0; j < 7; j++) {
            cout << temperaturas[i][j] << " ";
        }

        cout << endl;
    }
}

void encontrarMayor(vector<vector<int>> temperaturas) {
    int mayorVal = temperaturas[0][0];
    int semanaMay = 0;
    int diaMay = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 7; j++) {
            if (temperaturas[i][j] > mayorVal) {
                mayorVal = temperaturas[i][j];
                semanaMay = i;
                diaMay = j;
            }
        }
    }

    cout << "\nTemperatura mas alta: " << mayorVal << " grados C" << endl;
    cout << "Semana: " << semanaMay + 1 << endl;
    cout << "Dia: " << diaMay + 1 << endl;
}

void calcularPromedios(vector<vector<int>> temperaturas) {
    for (int i = 0; i < 4; i++) {
        int sumaTot = 0;

        for (int j = 0; j < 7; j++) {
            sumaTot = sumaTot + temperaturas[i][j];
        }

        double promVal = (double)sumaTot / 7;

        cout << "Promedio de la semana " << i + 1
             << ": " << promVal << " grados C" << endl;
    }
}

int contarDiasCalurosos(vector<vector<int>> temperaturas) {
    int diasCalurosos = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 7; j++) {
            if (temperaturas[i][j] > 30) {
                diasCalurosos++;
            }
        }
    }

    return diasCalurosos;
}

int main() {
    srand(time(0));

    vector<vector<int>> temperaturas(4, vector<int>(7));

    generarTemperaturas(temperaturas);
    mostrarTemperaturas(temperaturas);

    encontrarMayor(temperaturas);

    cout << "\nPromedios semanales:\n";
    calcularPromedios(temperaturas);

    cout << "\nDias con temperatura superior a 30 grados: "
         << contarDiasCalurosos(temperaturas) << endl;
    return 0;
}

