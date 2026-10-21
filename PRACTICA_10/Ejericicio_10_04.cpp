// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Fecha creación: 14/10/2026
// Número de ejercicio: 4
/*  4. Análisis de Precios de Supermercado
Se tiene un vector<double> con los precios de N productos básicos.
• Crea una función que aplique el método ordenación por selección
para ordenar los precios de forma ascendente.
• Luego, usa otra función para calcular y mostrar cuál es el producto
más barato
• Luego, usa otra función para calcular y mostrar cuál es el producto
más caro
• Luego, usa otra función para calcular y mostrar mediana de los
precios.    */

#include <iostream>
#include <vector>
using namespace std;

void ingresarPrecios(vector<double> &precios, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el precio del producto " << i + 1 << ": ";
        cin >> precios[i];
    }
}

void ordenarSeleccion(vector<double> &precios) {
    int n = precios.size();

    for (int i = 0; i < n - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < n; j++) {
            if (precios[j] < precios[menor]) {
                menor = j;
            }
        }

        double auxiliar = precios[i];
        precios[i] = precios[menor];
        precios[menor] = auxiliar;
    }
}

void mostrarPrecios(vector<double> precios) {
    cout << "\nPrecios ordenados de menor a mayor:" << endl;

    for (int i = 0; i < precios.size(); i++) {
        cout << precios[i] << " ";
    }

    cout << endl;
}

void mostrarBarato(vector<double> precios) {
    cout << "Producto mas barato: " << precios[0] << endl;
}

void mostrarCaro(vector<double> precios) {
    cout << "Producto mas caro: " << precios[precios.size() - 1] << endl;
}

void mostrarMediana(vector<double> precios) {
    int n = precios.size();
    double mediana;

    if (n % 2 == 1) {
        mediana = precios[n / 2];
    } else {
        mediana = (precios[n / 2 - 1] + precios[n / 2]) / 2.0;
    }

    cout << "Mediana de los precios: " << mediana << endl;
}

int main() {
    int n;

    cout << "Ingrese la cantidad de productos: ";
    cin >> n;

    if (n <= 0) {
        cout << "La cantidad debe ser mayor que cero." << endl;
        return 0;
    }

    vector<double> precios(n);

    ingresarPrecios(precios, n);
    ordenarSeleccion(precios);
    mostrarPrecios(precios);
    mostrarBarato(precios);
    mostrarCaro(precios);
    mostrarMediana(precios);

    return 0;
}
