//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026

#include <iostream>
#include <string>
using namespace std;
struct Paquete {
    string codigoRastreo;
    char direccion[50];
    double pesoKg;
    string estado;
};
void entregar(Paquete envio) {
    envio.estado = "Entregado";
    cout << "recibo: " << endl;
    cout << "Codigo: " << envio.codigoRastreo << endl;
    cout << "Direccion: " << envio.direccion << endl;
    cout << "Peso: " << envio.pesoKg << " kg" << endl;
    cout << "Estado: " << envio.estado << endl;
}
int main() {
    Paquete envio;
    cout<<"Ingrese el codigo: ";
    cin>>envio.codigoRastreo;
    cin.ignore();
    cout<<"Ingrese la direccion: ";
    cin.getline(envio.direccion, 50);
    cout<<"Ingrese el peso: ";
    cin>>envio.pesoKg;
    envio.estado = "En Transito";
    cout<<"Estado inicial: " << envio.estado << endl;
    entregar(envio);
    cout<<"Bytes de la estructura: "
         << sizeof(Paquete) << endl;
    return 0;
}
