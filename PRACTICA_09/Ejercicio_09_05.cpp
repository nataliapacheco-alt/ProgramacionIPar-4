// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante:Comunicacion digital y multimedia
// Fecha creación: 07/10/2026
/*  5. Una sala de cine VIP tiene 5 filas y 5 asientos por fila. La matriz estará inicializada
en 0 (asiento libre).
Implementa un menú que utilice funciones para:
• Opción 1 (Mostrar la sala): Imprimir la matriz mostrando L (Libre) o O
(Ocupado, representado con 1).
• Opción 2 (Comprar entrada): Pedir al usuario una fila y un asiento. Si está
libre, cambiar el valor a 1 e indicar "Reserva exitosa". Si está ocupado,
mostrar "Asiento no disponible".
• Opción 3 (Estadísticas): Mostrar porcentaje de asientos libres y ocupados
quedan en total. */

#include <iostream>
#include <vector>
using namespace std;

void mostrarSala(vector<vector<int>> sala) {
    cout << "SALA DE CINEEE ";
    cout << "x = Libre | O = Ocupado\n\n";

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (sala[i][j] == 0) {
                cout << "X\t";
            }
            else {
                cout << "O\t";
            }
        }
        cout << endl;
    }
}

void comprarEntrada(vector<vector<int>> &sala) {
    int fila, asiento;

    cout << "Ingrese la fila (1-5): ";
    cin >> fila;

    cout << "Ingrese el asiento (1-5): ";
    cin >> asiento;

    if (fila < 1 || fila > 5 || asiento < 1 || asiento > 5) {
        cout << "Fila o asiento invalido." << endl;
    }
    else if (sala[fila - 1][asiento - 1] == 0) {
        sala[fila - 1][asiento - 1] = 1;
        cout << "Reserva exitosa." << endl;
    }
    else {
        cout << "Asiento no disponible." << endl;
    }
}

void mostrarEstadisticas(vector<vector<int>> sala) {
    int ocupados = 0;
    int libres = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (sala[i][j] == 0) {
                libres++;
            }
            else {
                ocupados++;
            }
        }
    }

    cout << "\nTotal de asientos: 25" << endl;
    cout << "Asientos libres: " << libres << endl;
    cout << "Porcentaje libre: " << libres * 100.0 / 25 << "%" << endl;
    cout << "Asientos ocupados: " << ocupados << endl;
    cout << "Porcentaje ocupado: " << ocupados * 100.0 / 25 << "%" << endl;
}

int main() {
    vector<vector<int>> sala(5, vector<int>(5, 0));
    int opcion;

    do {
        cout << "CINE";
        cout << "1. Mostrar la sala\n";
        cout << "2. Comprar entrada\n";
        cout << "3. Estadisticas\n";
        cout << "4. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                mostrarSala(sala);
                break;

            case 2:
                comprarEntrada(sala);
                break;

            case 3:
                mostrarEstadisticas(sala);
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
