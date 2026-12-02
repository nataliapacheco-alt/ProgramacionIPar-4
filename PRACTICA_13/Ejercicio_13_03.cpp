// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 20/11/2026
// Número de ejercicio: 3
#include <iostream>
#include <fstream>
#include <vector>
#include <cstring>
using namespace std;

struct Pizza {
    int codigo;
    char nombre[30];
    char tipo[20];
    char tamano[20];
    float precio;
};

bool existePizza(int codigo) {
    ifstream archivo("PRODUCTO.BIN", ios::binary);
    Pizza pizzaGuardada;

    while (archivo.read((char*)&pizzaGuardada, sizeof(pizzaGuardada))) {
        if (pizzaGuardada.codigo == codigo) {
            archivo.close();
            return true;
        }
    }

    archivo.close();
    return false;
}

int contarVentas(int codigo, char tamano[]) {
    ifstream archivo("VENTAS.TXT");

    string carnet, codigoTexto, tamanoTexto, cantidadTexto;
    int totalVendidas = 0;

    while (getline(archivo, carnet, ';')) {
        getline(archivo, codigoTexto, ';');
        getline(archivo, tamanoTexto, ';');
        getline(archivo, cantidadTexto);

        if (codigoTexto != "") {
            if (stoi(codigoTexto) == codigo &&
                tamanoTexto == tamano) {
                totalVendidas += stoi(cantidadTexto);
            }
        }
    }

    archivo.close();

    return totalVendidas;
}

void adicionarPizza() {
    Pizza pizzaNueva;

    cout << "Ingrese el codigo: ";
    cin >> pizzaNueva.codigo;

    if (existePizza(pizzaNueva.codigo)) {
        cout << "El codigo ya existe." << endl;
        return;
    }

    cout << "Ingrese el nombre: ";
    cin >> pizzaNueva.nombre;

    cout << "Ingrese el tipo (TRADICIONAL o ESPECIAL): ";
    cin >> pizzaNueva.tipo;

    cout << "Ingrese el tamano (XS, MEDIANA, GRANDE, FAMILIAR, INTERMINABLE): ";
    cin >> pizzaNueva.tamano;

    cout << "Ingrese el precio de la tradicional: ";
    cin >> pizzaNueva.precio;

    if (strcmp(pizzaNueva.tipo, "ESPECIAL") == 0) {
        pizzaNueva.precio = pizzaNueva.precio * 1.10;
    }

    ofstream archivo("PRODUCTO.BIN", ios::binary | ios::app);

    archivo.write((char*)&pizzaNueva, sizeof(pizzaNueva));

    archivo.close();

    cout << "Pizza registrada correctamente." << endl;
}
void listarPizzas() {
    ifstream archivo("PRODUCTO.BIN", ios::binary);
    Pizza pizzaGuardada;

    if (!archivo) {
        cout << "No hay pizzas registradas." << endl;
        return;
    }

    cout << "\n========== LISTADO DE PIZZAS ==========" << endl;

    cout << "CODIGO  NOMBRE  TIPO  TAMANO  PRECIO  VENDIDAS  TOTAL" << endl;

    while (archivo.read((char*)&pizzaGuardada, sizeof(pizzaGuardada))) {

        int vendidas = contarVentas(pizzaGuardada.codigo, pizzaGuardada.tamano);
        float total = vendidas * pizzaGuardada.precio;

        cout << pizzaGuardada.codigo << "      "
             << pizzaGuardada.nombre << "    "
             << pizzaGuardada.tipo << "    "
             << pizzaGuardada.tamano << "    "
             << pizzaGuardada.precio << "      "
             << vendidas << "       "
             << total << " Bs." << endl;
    }

    archivo.close();
}

void modificarPrecio() {
    ifstream archivo("PRODUCTO.BIN", ios::binary);
    vector<Pizza> listaPizzas;
    Pizza pizzaGuardada;

    int codigoBuscado;
    bool encontrado = false;

    cout << "Ingrese el codigo de la pizza: ";
    cin >> codigoBuscado;

    while (archivo.read((char*)&pizzaGuardada, sizeof(pizzaGuardada))) {

        if (pizzaGuardada.codigo == codigoBuscado) {
            float precioBase;

            cout << "Ingrese el nuevo precio de la tradicional: ";
            cin >> precioBase;

            if (strcmp(pizzaGuardada.tipo, "ESPECIAL") == 0) {
                pizzaGuardada.precio = precioBase * 1.10;
            } else {
                pizzaGuardada.precio = precioBase;
            }

            encontrado = true;
        }

        listaPizzas.push_back(pizzaGuardada);
    }

    archivo.close();

    if (encontrado) {
        ofstream nuevoArchivo("PRODUCTO.BIN", ios::binary);

        for (int i = 0; i < listaPizzas.size(); i++) {
            nuevoArchivo.write((char*)&listaPizzas[i], sizeof(Pizza));
        }

        nuevoArchivo.close();

        cout << "Precio actualizado correctamente." << endl;
    } else {
        cout << "No se encontro la pizza." << endl;
    }
}
void eliminarPizza() {
    ifstream archivo("PRODUCTO.BIN", ios::binary);
    vector<Pizza> listaPizzas;
    Pizza pizzaGuardada;
    int codigoBuscado;
    bool encontrado = false;
    cout << "Ingrese el codigo de la pizza que desea eliminar: ";
    cin >> codigoBuscado;

    while (archivo.read((char*)&pizzaGuardada, sizeof(pizzaGuardada))) {
        if (pizzaGuardada.codigo == codigoBuscado) {
            encontrado = true;
        } else {
            listaPizzas.push_back(pizzaGuardada);
        }
    }
    archivo.close();
    if (encontrado) {
        ofstream nuevoArchivo("PRODUCTO.BIN", ios::binary);

        for (int i = 0; i < listaPizzas.size(); i++) {
            nuevoArchivo.write((char*)&listaPizzas[i], sizeof(Pizza));
        }
        nuevoArchivo.close();
        cout << "Pizza eliminada correctamente." << endl;
    } else {
        cout << "No se encontro la pizza." << endl;
    }
}
void adicionarVenta() {
    string carnetCliente;
    string tamanoVenta;
    int codigoPizza, cantidadPizza;
    bool encontrado = false;
    cout << "Ingrese el carnet del cliente: ";
    cin >> carnetCliente;
    cout << "Ingrese el codigo de la pizza: ";
    cin >> codigoPizza;
    cout << "Ingrese el tamano de la pizza: ";
    cin >> tamanoVenta;
    ifstream archivo("PRODUCTO.BIN", ios::binary);
    Pizza pizzaGuardada;

    while (archivo.read((char*)&pizzaGuardada, sizeof(pizzaGuardada))) {
        if (pizzaGuardada.codigo == codigoPizza &&
            tamanoVenta == pizzaGuardada.tamano) {
            encontrado = true;
        }
    }
    archivo.close();
    if (!encontrado) {
        cout << "No existe una pizza con ese codigo y tamano." << endl;
        return;
    }
    cout << "Ingrese la cantidad vendida: ";
    cin >> cantidadPizza;
    ofstream nuevoArchivo("VENTAS.TXT", ios::app);

    nuevoArchivo << carnetCliente << ";"
                 << codigoPizza << ";"
                 << tamanoVenta << ";"
                 << cantidadPizza << endl;
    nuevoArchivo.close();
    cout << "Venta registrada correctamente." << endl;
}
int main() {
    int opcionMenu;

    do {
        cout << "menu" << endl;
        cout << "1. Adicionar Pizza" << endl;
        cout << "2. Listado de Pizzas" << endl;
        cout << "3. Modificar precio de Pizza" << endl;
        cout << "4. Eliminar una Pizza" << endl;
        cout << "5. Adicionar Venta de Pizzas" << endl;
        cout << "6. Salir" << endl;
        cout << "\nSeleccione una opcion: ";
        cin >> opcionMenu;
        switch (opcionMenu) {
            case 1:
                adicionarPizza();
                break;
            case 2:
                listarPizzas();
                break;
            case 3:
                modificarPrecio();
                break;
            case 4:
                eliminarPizza();
                break;
            case 5:
                adicionarVenta();
                break;
            case 6:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion incorrecta." << endl;
        }
    } while (opcionMenu != 6);
    return 0;
}
