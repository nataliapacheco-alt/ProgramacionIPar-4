
//Materia: Programacion I paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

struct Estudiante {
    string nombres;
    int notaFinal;
};

void generar(vector<Estudiante> &curso, int n) {
    Estudiante alumno;
    string nombres[10] = {
        "Natalia", "Gabriel", "Isabella", "Mateo", "Daniela",
        "Sebastian", "Renata", "Alejandro", "Fernanda", "Nicolas"
    };

    for (int i = 0; i < n; i++) {
        alumno.nombres = nombres[rand() % 10];
        alumno.notaFinal = rand() % 101;
        curso.push_back(alumno);
    }
}

void mostrar(vector<Estudiante> curso) {
    cout << "aprobados: " << endl;
    for (int i = 0; i < curso.size(); i++) {
        if (curso[i].notaFinal >= 60) {
            cout << curso[i].nombres << " Nota: "
                 << curso[i].notaFinal << endl;
        }
    }
    cout << "reprobados: " << endl;
    for (int i = 0; i < curso.size(); i++) {
        if (curso[i].notaFinal < 60) {
            cout << curso[i].nombres << " Nota: "<< curso[i].notaFinal << endl;
        }
    }
}

int main() {
    vector<Estudiante> curso;
    int n;
    srand(time(0));
    cout << "Cuantos estudiantes desea generar: ";
    cin >> n;
    generar(curso, n);
    mostrar(curso);

    return 0;
}
