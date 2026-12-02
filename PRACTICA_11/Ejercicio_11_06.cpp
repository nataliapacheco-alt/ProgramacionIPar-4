//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Contacto {
    string nombreCompleto;
    int telefono;
};

void buscarContacto(vector<Contacto> agenda, string buscar) {
    cout << "contactos encotnrados: " << endl;
    for (int i = 0;i < agenda.size(); i++) {
        if (agenda[i].nombreCompleto.find(buscar) != string::npos) {
            cout << "Nombre: " << agenda[i].nombreCompleto << endl;
            cout << "Telefono: " << agenda[i].telefono << endl;
            cout << endl;
        }
    }
}

int main() {
    vector<Contacto> agenda;
    Contacto persona;
    string buscar;
    int n;
    cout << "Cuantos contactos desea registrar: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cout << "Ingrese el nombre completo: ";
        getline(cin, persona.nombreCompleto);
        cout << "Ingrese el telefono: ";
        cin >> persona.telefono;
        cin.ignore();
        agenda.push_back(persona);
    }
    cout << "Ingrese el nombre que desea buscar: ";
    getline(cin, buscar);
    buscarContacto(agenda, buscar);
    return 0;
}
