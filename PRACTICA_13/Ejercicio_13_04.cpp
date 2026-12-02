// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 20/11/2026
// Número de ejercicio: 4


#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>
using namespace std;

struct Estudiante {
    char carnet[15];
    char nombres[30];
    char apellidos[30];
    char materia[40];
    int paralelo;
};

void adicionarEstudiante() {
    Estudiante alumno;

    cout << "Carnet: ";
    cin >> alumno.carnet;

    cout << "Nombres: ";
    cin >> alumno.nombres;

    cout << "Apellidos: ";
    cin >> alumno.apellidos;

    cout << "Materia: ";
    cin >> alumno.materia;

    cout << "Paralelo: ";
    cin >> alumno.paralelo;

    ofstream archivo("ESTUDIANTES.BIN", ios::binary | ios::app);
    archivo.write((char*)&alumno, sizeof(Estudiante));
    archivo.close();

    cout << "Estudiante guardado.";
}

void listarEstudiantes() {
    ifstream archivo("ESTUDIANTES.BIN", ios::binary);
    Estudiante alumno;

    float sumaGeneral = 0;
    int cantidadAlumnos = 0;

    while (archivo.read((char*)&alumno, sizeof(Estudiante))) {
        ifstream notas("NOTAS.TXT");

        string carnet, materia, paralelo, nota;
        float suma = 0;
        int cantidad = 0;
        bool habilitado = true;

        while (getline(notas, carnet, ';') &&
               getline(notas, materia, ';') &&
               getline(notas, paralelo, ';') &&
               getline(notas, nota)) {

            if (carnet == alumno.carnet &&
                materia == alumno.materia &&
                atoi(paralelo.c_str()) == alumno.paralelo) {

                float valor = atof(nota.c_str());
                suma += valor;
                cantidad++;

                if (valor < 60)
                    habilitado = false;
            }
        }

        notas.close();

        if (cantidad > 0) {
            float promedio = suma / cantidad;

            cout << alumno.carnet << " "
                 << alumno.nombres << " "
                 << alumno.apellidos << " "
                 << alumno.materia << " "
                 << alumno.paralelo << " "
                 << promedio << " ";

            if (habilitado)
                cout << "HABILITADO";
            else
                cout << "NO HABILITADO: NOTA MENOR A 60";

            sumaGeneral += promedio;
            cantidadAlumnos++;
        }
    }

    archivo.close();

    if (cantidadAlumnos > 0)
        cout << "PROMEDIO GENERAL: " << sumaGeneral / cantidadAlumnos;
    else
        cout << "No hay notas registradas.";
}

void eliminarEstudiante() {
    char carnet[15];
    cout << "Ingrese el carnet a eliminar: ";
    cin >> carnet;

    ifstream archivo("ESTUDIANTES.BIN", ios::binary);
    ofstream temporal("TEMP.BIN", ios::binary);

    Estudiante alumno;
    bool encontrado = false;

    while (archivo.read((char*)&alumno, sizeof(Estudiante))) {
        if (strcmp(alumno.carnet, carnet) != 0)
            temporal.write((char*)&alumno, sizeof(Estudiante));
        else
            encontrado = true;
    }

    archivo.close();
    temporal.close();

    remove("ESTUDIANTES.BIN");
    rename("TEMP.BIN", "ESTUDIANTES.BIN");

    if (encontrado)
        cout << "Estudiante eliminado.";
    else
        cout << "Estudiante no encontrado.";
}

void adicionarNotas() {
    char carnet[15], materia[40];
    int paralelo;
    float nota;

    cout << "Carnet: ";
    cin >> carnet;

    cout << "Materia: ";
    cin >> materia;

    cout << "Paralelo: ";
    cin >> paralelo;

    cout << "Nota: ";
    cin >> nota;

    if (nota < 0 || nota > 100) {
        cout << "Nota incorrecta.";
        return;
    }

    ofstream archivo("NOTAS.TXT", ios::app);

    archivo << carnet << ";"
            << materia << ";"
            << paralelo << ";"
            << nota << "\n";

    archivo.close();

    cout << "Nota guardada.";
}

int main() {
    int opcion;

    do {
        cout << "menu: ";
        cout << "1. Adicionar estudiante"<<endl;
        cout << "2. Listado de estudiantes"<<endl,
        cout << "3. Eliminar estudiante"<<endl;
        cout << "4. Adicionar notas"<<endl;
        cout << "5. Salir"<<endl;
        cout << "Seleccione: "<<endl;
        cin >> opcion;

        switch (opcion) {
            case 1: adicionarEstudiante(); break;
            case 2: listarEstudiantes(); break;
            case 3: eliminarEstudiante(); break;
            case 4: adicionarNotas(); break;
            case 5: cout << "Programa terminado."; break;
            default: cout << "Opcion incorrecta.";
        }

    } while (opcion != 5);

    return 0;
}
