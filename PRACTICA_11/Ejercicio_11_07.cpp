//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Producto {
    string nombre;
    string codigo;
    double precio;
};
void ingresar(vector<Producto> &tienda, int n) {
    Producto articulo;
    for (int i = 0; i < n; i++) {
        cin.ignore();
        cout << "Ingrese el nombre del producto: ";
        getline(cin, articulo.nombre);
        cout << "Ingrese el codigo: ";
        cin >> articulo.codigo;
        cout << "Ingrese el precio: ";
        cin >> articulo.precio;
        tienda.push_back(articulo);
    }
}
void analizar(vector<Producto> tienda) {
    int caro = 0;
    int barato = 0;
    for (int i = 1; i < tienda.size(); i++) {
        if (tienda[i].precio > tienda[caro].precio) {
            caro = i;
        }
        if (tienda[i].precio < tienda[barato].precio) {
            barato = i;
        }
    }
    cout << "producto mas caro: " << endl;
    cout << "Nombre: " << tienda[caro].nombre << endl;
    cout << "Precio: " << tienda[caro].precio << endl;
    cout << "producto mas barato: " << endl;
    cout << "Nombre: " << tienda[barato].nombre << endl;
    cout << "Precio: " << tienda[barato].precio << endl;
}
int main() {
    vector<Producto> tienda;
    int n;
    cout << "Cuantos productos desea ingresar: ";
    cin >> n;
    ingresar(tienda, n);
    analizar(tienda);
    return 0;
}

