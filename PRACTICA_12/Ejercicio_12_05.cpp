//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 16/11/2026
#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

void actualizar() {
    ifstream archivo("productos.txt");
    vector<string> productos;
    vector<float> precios;
    string nombre;
    float precio;
    if (!archivo) {
        cout << "No se pudo abrir el archivo." << endl;
        return;
    }
    while (archivo >> nombre >> precio) {
        productos.push_back(nombre);
        precios.push_back(precio);
    }
    archivo.close();
    cout << "Ingrese el producto que desea actualizar: ";
    cin >> nombre;
    bool encontrado = false;
    for (int i = 0; i < productos.size(); i++) {
        if (productos[i] == nombre) {
            cout << "Ingrese el nuevo precio: ";
            cin >> precio;
            precios[i] = precio;
            encontrado = true;
        }
    }
    if (encontrado) {
        ofstream nuevoArchivo("productos.txt");
        for (int i = 0; i < productos.size(); i++) {
            nuevoArchivo << productos[i] << " " << precios[i] << endl;
        }
        nuevoArchivo.close();
        cout << "Precio actualizado correctamente." << endl;
    } else {
        cout << "El producto no existe." << endl;
    }
}
int main() {
    actualizar();
    return 0;
}
