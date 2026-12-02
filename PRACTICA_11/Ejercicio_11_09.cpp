//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Tarea {
    string descripcion;
    bool completada;
};
void ingresar(vector<Tarea> &lista, int n) {
    Tarea actividad;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cout << "Ingrese la tarea: ";
        getline(cin, actividad.descripcion);
        actividad.completada = false;
        lista.push_back(actividad);
    }
}
void mostrar(vector<Tarea> lista) {
    cout << "tareas pendientes" << endl;
    for (int i = 0; i < lista.size(); i++) {
        if (lista[i].completada == false) {
            cout << i + 1 << ". " << lista[i].descripcion << endl;
        }
    }
}
void completar(vector<Tarea> &lista, int posicion) {
    if (posicion >= 1 && posicion <= lista.size()) {
        lista[posicion - 1].completada =true;
        cout << "Tarea completada" << endl;
    } else {
        cout << "Numero de tarea incorrecto." << endl;
    }
}

int main() {
    vector<Tarea> lista;
    int n, opcion, posicion;
    cout << "Cuantas tareas desea ingresar: ";
    cin >> n;
    ingresar(lista, n);
    do {
        cout << "menu: " << endl;
        cout << "1. Mostrar tareas pendientes" << endl;
        cout << "2. Marcar tarea como completada" << endl;
        cout << "3. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        switch (opcion) {
            case 1:
                mostrar(lista);
                break;
            case 2:
                mostrar(lista);
                cout << "Ingrese el numero de tarea: ";
                cin >> posicion;

                completar(lista, posicion);
                break;

            case 3:
                cout << "saliendo del programa" << endl;
                break;

            default:
                cout << "opcion incorrecta" << endl;
        }
    } while (opcion != 3);
    return 0;
}

