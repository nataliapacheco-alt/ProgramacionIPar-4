
//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026


#include <iostream>
#include <string>
using namespace std;

struct Cuenta {
    string titular;
    int numeroCuenta;
    double saldo;
};
void depositar(Cuenta &banco, double monto) {
    banco.saldo = banco.saldo + monto;
    cout << "Deposito realizado correctamente." << endl;
}
void retirar(Cuenta &banco, double monto) {
    if (banco.saldo >= monto) {
        banco.saldo = banco.saldo - monto;
        cout << "Retiro realizado correctamente." << endl;
    } else {
        cout << "Saldo insuficiente para realizar el retiro." << endl;
    }
}
int main() {
    Cuenta banco;
    double ingreso, salida;
    cout <<"Ingrese el nombre del titular: ";
    getline(cin, banco.titular);
    cout <<"Ingrese el numero de cuenta: ";
    cin >> banco.numeroCuenta;
    cout <<"Ingrese el saldo inicial: ";
    cin >> banco.saldo;
    cout <<"Ingrese el monto a depositar: ";
    cin >> ingreso;
    depositar(banco, ingreso);
    cout <<"Ingrese el monto a retirar: ";
    cin >> salida;
    retirar(banco, salida);
    cout <<"cuenta: " << endl;
    cout <<"Titular: " << banco.titular<<endl;
    cout <<"Numero de cuenta: "<< banco.numeroCuenta <<endl;
    cout <<"Saldo final: "<< banco.saldo<<endl;
    return 0;
}
