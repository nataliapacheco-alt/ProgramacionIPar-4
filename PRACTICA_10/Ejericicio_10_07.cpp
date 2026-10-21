// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 1
/*  Sistema de Gestión de Notas
Este ejercicio simula el ingreso de notas de un docente.
Se deben manejar las siguientes estructuras:
• Un vector<string> con los nombres de 5 alumnos.
• Una Matriz de 5x3 de enteros (donde cada fila contiene las 3 notas
parciales del alumno correspondiente).
• Un vector<float> que almacene el promedio final de cada
estudiante.
Requerimientos (usando funciones):
• Una función para calcular y llenar el vector de promedios basándose
en la matriz.
• Una función principal de ordenación que utilice CUALQUIERA de los
3 métodos vistos (Burbuja, Selección o Inserción) para ordenar el
vector<string> de nombres alfabéticamente.
• Cuando la función mueva un nombre de posición para ordenarlo,
debe mover también la fila entera correspondiente en la matriz de
notas y el dato correspondiente en el vector de promedios, para que
la información no se desincronice.
• Una función final que imprima el boletín formateado: Nombre | Nota
1 | Nota 2 | Nota 3 | Promedio.*/


#include <iostream>
#include <vector>
#include <string>
using namespace std;

void ingresarDatos(vector<string> &nombres,
                   vector<vector<int>> &notas) {
    for (int i = 0; i < 5; i++) {
        cout << "\nIngrese el nombre del alumno " << i + 1 << ": ";
        cin >> nombres[i];

        for (int j = 0; j < 3; j++) {
            cout << "Ingrese la nota " << j + 1 << ": ";
            cin >> notas[i][j];
        }
    }
}

void calcularPromedios(vector<vector<int>> notas,
                       vector<float> &promedios) {
    for (int i = 0; i < 5; i++) {
        int suma = 0;

        for (int j = 0; j < 3; j++) {
            suma += notas[i][j];
        }

        promedios[i] = suma / 3.0;
    }
}

void ordenarAlfabeticamente(vector<string> &nombres,
                            vector<vector<int>> &notas,
                            vector<float> &promedios) {
    for (int i = 1; i < 5; i++) {
        string nombreAux = nombres[i];
        vector<int> notasAux = notas[i];
        float promedioAux = promedios[i];

        int j = i - 1;

        while (j >= 0 && nombres[j] > nombreAux) {
            nombres[j + 1] = nombres[j];
            notas[j + 1] = notas[j];
            promedios[j + 1] = promedios[j];
            j--;
        }

        nombres[j + 1] = nombreAux;
        notas[j + 1] = notasAux;
        promedios[j + 1] = promedioAux;
    }
}

void mostrarBoletin(vector<string> nombres,
                    vector<vector<int>> notas,
                    vector<float> promedios) {
    cout << "BOLETIN DE NOTAS ";
    cout << "Nombre | Nota 1 | Nota 2 | Nota 3 | Promedio\n";
    cout << "---------------------------------------------\n";

    for (int i = 0; i < 5; i++) {
        cout << nombres[i] << " | "
             << notas[i][0] << " | "
             << notas[i][1] << " | "
             << notas[i][2] << " | "
             << promedios[i] << endl;
    }
}

int main() {
    vector<string> nombres(5);
    vector<vector<int>> notas(5, vector<int>(3));
    vector<float> promedios(5);

    ingresarDatos(nombres, notas);
    calcularPromedios(notas, promedios);
    ordenarAlfabeticamente(nombres, notas, promedios);
    mostrarBoletin(nombres, notas, promedios);

    return 0;
}
