// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 20/11/2026
// Número de ejercicio: 2
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Producto {
    int codigo;
    char nombre[30];
    int cantidadInicial;
    float precio;
};

bool existeProducto(int codigo) {
    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    Producto producto;
    while (archivo.read((char*)&producto, sizeof(producto))) {
        if (producto.codigo == codigo) {
            archivo.close();
            return true;
        }
    }
    archivo.close();
    return false;
}
void adicionarProducto() {
    Producto producto;

    cout << "Ingrese el codigo: ";
    cin >> producto.codigo;

    if (existeProducto(producto.codigo)) {
        cout << "El producto ya existe." << endl;
        return;
    }

    cout << "Ingrese el nombre: ";
    cin.ignore(1000, '\n');
    cin.getline(producto.nombre, 30);
cout << "Ingrese la cantidad inicial: ";
    cin >> producto.cantidadInicial;
    cout << "Ingrese el precio unitario: ";
    cin >> producto.precio;

    ofstream archivo("PRODUCTOS.BIN", ios::binary | ios::app);

    archivo.write((char*)&producto, sizeof(producto));

    archivo.close();

    cout << "Producto registrado correctamente." << endl;
}

int cantidadVendida(int codigo) {
    ifstream archivo("VENTAS.txt");
    string ci, nombre, codigoTexto, cantidadTexto;
    int total = 0;
    while (getline(archivo, ci, ';')) {
        getline(archivo, nombre, ';');
        getline(archivo, codigoTexto, ';');
        getline(archivo, cantidadTexto);

        if (codigoTexto != "") {
            if (stoi(codigoTexto) == codigo) {
                total = total + stoi(cantidadTexto);
            }
        }
    }
    archivo.close();
    return total;
}

void listarProductos() {
    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    Producto producto;

    if (!archivo) {
        cout << "No hay productos registrados." << endl;
        return;
    }
    cout << "listado: " << endl;
    cout << "CODIGO  NOMBRE  CANT.INICIAL  PRECIO  VENDIDO  TOTAL" << endl;
    while (archivo.read((char*)&producto, sizeof(producto))) {
        int vendido = cantidadVendida(producto.codigo);
        float total = vendido * producto.precio;

        cout << producto.codigo << "       "
             << producto.nombre << "     "
             << producto.cantidadInicial << "          "
             << producto.precio << "      "
             << vendido << "       "
             << total << endl;
    }

    archivo.close();
}

void buscarProducto() {
    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    Producto producto;
    int codigo;
    bool encontrado = false;

    cout << "\nIngrese el codigo del producto: ";
    cin >> codigo;

    while (archivo.read((char*)&producto, sizeof(producto))) {
        if (producto.codigo == codigo) {
            cout << "Producto encontrado." << endl;
            cout << "Codigo: " << producto.codigo << endl;
            cout << "Nombre: " << producto.nombre << endl;
            cout << "Cantidad inicial: " << producto.cantidadInicial << endl;
            cout << "Precio: " << producto.precio << endl;

            encontrado = true;
        }
    }

    archivo.close();

    if (!encontrado) {
        cout << "El producto no existe." << endl;
    }
}
void modificarProducto() {
    ifstream archivo("PRODUCTOS.BIN", ios::binary);
    vector<Producto> productos;
    Producto producto;
    int codigo;
    bool encontrado = false;

    cout << "Ingrese el codigo del producto: ";
    cin >> codigo;

    while (archivo.read((char*)&producto, sizeof(producto))) {
        if (producto.codigo == codigo) {
            cout << "Ingrese el nuevo nombre: ";
            cin.ignore(1000, '\n');
            cin.getline(producto.nombre, 30);

            cout << "Ingrese la nueva cantidad inicial: ";
            cin >> producto.cantidadInicial;

            cout << "Ingrese el nuevo precio: ";
            cin >> producto.precio;

            encontrado = true;
        }

        productos.push_back(producto);
    }

    archivo.close();

    if (encontrado) {
        ofstream nuevoArchivo("PRODUCTOS.BIN", ios::binary);

        for (int i = 0; i < productos.size(); i++) {
            nuevoArchivo.write((char*)&productos[i], sizeof(productos[i]));
        }

        nuevoArchivo.close();

        cout << "Producto modificado correctamente." << endl;
    } else {
        cout << "El producto no existe." << endl;
    }
}
void adicionarVenta() {
    string ci, nombre;
    int codigo, cantidad;
    cout << "\nIngrese el CI del cliente: ";
    cin >> ci;
    cout << "Ingrese el nombre del cliente: ";
    cin.ignore(1000, '\n');
    getline(cin, nombre);
    cout << "Ingrese el codigo del producto: ";
    cin >> codigo;
    if (!existeProducto(codigo)) {
        cout << "El producto no existe." << endl;
        return;
    }
    cout << "Ingrese la cantidad comprada: ";
    cin >> cantidad;
    ofstream archivo("VENTAS.txt", ios::app);
    archivo << ci << ";"
            << nombre << ";"
            << codigo << ";"
            << cantidad << endl;
    archivo.close();
    cout << "Venta registrada correctamente." << endl;
}
int main() {
    int opcion;

    do {
        cout << "menu:" << endl;
        cout << "1. Adicionar Producto" << endl;
        cout << "2. Listado de Productos" << endl;
        cout << "3. Buscar producto por codigo" << endl;
        cout << "4. Modificar un producto" << endl;
        cout << "5. Adicionar ventas del producto" << endl;
        cout << "6. Salir" << endl;

        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                adicionarProducto();
                break;

            case 2:
                listarProductos();
                break;

            case 3:
                buscarProducto();
                break;

            case 4:
                modificarProducto();
                break;

            case 5:
                adicionarVenta();
                break;

            case 6:
                cout << "saliendo del programa" << endl;
                break;

            default:
                cout << "Opcion incorrecta." << endl;
        }

    } while (opcion != 6);

    return 0;
}
