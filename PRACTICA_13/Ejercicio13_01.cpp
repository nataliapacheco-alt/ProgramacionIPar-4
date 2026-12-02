// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 20/11/2026
// Número de ejercicio: 1
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

struct structEstudiante {
    char ci[10];
    char nombres[30];
    char apellidos[30];
};

struct structNotas {
    char ci[10];
    char materia[30];
    int nota;
};
void ingresarEstudiante() {
    structEstudiante estudiante, aux;
    ifstream archivo("Estudiantes.bin", ios::binary);

    cout << "\nIngrese el CI: ";
    cin >> estudiante.ci;

    bool existe = false;

    while (archivo.read((char*)&aux, sizeof(aux))) {
        if (strcmp(aux.ci, estudiante.ci) == 0) {
            existe = true;
        }
    }

    archivo.close();

    if (existe) {
        cout << "El estudiante ya existe." << endl;
    } else {
        cout << "Ingrese los nombres: ";
        cin.ignore(1000, '\n');
        cin.getline(estudiante.nombres, 30);

        cout << "Ingrese los apellidos: ";
        cin.getline(estudiante.apellidos, 30);

        ofstream nuevoArchivo("Estudiantes.bin", ios::binary | ios::app);
        nuevoArchivo.write((char*)&estudiante, sizeof(estudiante));
        nuevoArchivo.close();

        cout << "Estudiante registrado correctamente." << endl;
    }
}
void ingresarNotas() {
    structNotas notas, auxNotas;
    structEstudiante estudiante;
    bool existe = false;
    bool repetida = false;

    cout << "\nIngrese el CI del estudiante: ";
    cin >> notas.ci;
    ifstream archivoEstudiantes("Estudiantes.bin", ios::binary);

    while (archivoEstudiantes.read((char*)&estudiante, sizeof(estudiante))) {
        if (strcmp(estudiante.ci, notas.ci) == 0) {
            existe = true;
        }
    }
    archivoEstudiantes.close();
    if (!existe) {
        cout << "El estudiante no existe." << endl;
        return;
    }
    cout << "Ingrese la materia: ";
    cin.ignore(1000, '\n');
    cin.getline(notas.materia, 30);
    ifstream archivoNotas("Notas.bin", ios::binary);

    while (archivoNotas.read((char*)&auxNotas, sizeof(auxNotas))) {
        if (strcmp(auxNotas.ci, notas.ci) == 0 &&
            strcmp(auxNotas.materia, notas.materia) == 0) {
            repetida = true;
        }
    }

    archivoNotas.close();
    if (repetida) {
        cout << "Esta materia ya tiene una nota registrada." << endl;
    } else {
        cout << "Ingrese la nota: ";
        cin >> notas.nota;

        ofstream nuevoArchivo("Notas.bin", ios::binary | ios::app);
        nuevoArchivo.write((char*)&notas, sizeof(notas));
        nuevoArchivo.close();

        cout << "Nota registrada correctamente." << endl;
    }
}
void mostrarReporte() {
    structEstudiante estudiante;
    structNotas notas;
    ifstream archivoEstudiantes("Estudiantes.bin", ios::binary);

    cout << "reporte: " << endl;
    if (!archivoEstudiantes) {
        cout << "No hay estudiantes registrados." << endl;
        return;
    }

    while (archivoEstudiantes.read((char*)&estudiante, sizeof(estudiante))) {
        cout << "CI: " << estudiante.ci << endl;
        cout << "Nombre: " << estudiante.nombres << endl;
        cout << "Apellido: " << estudiante.apellidos << endl;

        cout << "Materias y notas:" << endl;

        ifstream archivoNotas("Notas.bin", ios::binary);
        bool tieneNotas = false;

        while (archivoNotas.read((char*)&notas, sizeof(notas))) {
            if (strcmp(estudiante.ci, notas.ci) == 0) {
                cout << "Materia: " << notas.materia;
                cout << " - Nota: " << notas.nota << endl;
                tieneNotas = true;
            }
        }

        archivoNotas.close();

        if (!tieneNotas) {
            cout << "No tiene notas registradas." << endl;
        }
    }
    archivoEstudiantes.close();
}

int main() {
    int opcion;

    do {
        cout << "menu: " << endl;
        cout << "1. Ingreso de datos de estudiantes" << endl;
        cout << "2. Ingreso de materias y notas" << endl;
        cout << "3. Reporte de estudiantes y notas" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                ingresarEstudiante();
                break;

            case 2:
                ingresarNotas();
                break;
            case 3:
                mostrarReporte();
                break;
            case 4:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion incorrecta." << endl;
        }
    } while (opcion != 4);

    return 0;
}
