//Materia: Programacion i paralelo 4
//autor: Natalia Pacheco Arteaga
//fecha creación 30/10/2026


#include <iostream>
using namespace std;
struct Tiempo {
    int horas;
    int minutos;
    int segundos;
};
Tiempo sumarTiempo(Tiempo primero, Tiempo segundo) {
    Tiempo total;
    total.segundos = primero.segundos + segundo.segundos;
    total.minutos = primero.minutos + segundo.minutos;
    total.horas = primero.horas + segundo.horas;
    if (total.segundos >= 60) {
        total.segundos = total.segundos - 60;
        total.minutos++;
    }
    if (total.minutos >= 60) {
        total.minutos = total.minutos - 60;
        total.horas++;
    }
    return total;
}
int main() {
    Tiempo reloj1, reloj2, resultado;
    cout << "primer tiempo: " << endl;
    cout << "Ingrese las horas: ";
    cin >> reloj1.horas;
    cout << "Ingrese los minutos: ";
    cin >> reloj1.minutos;
    cout << "Ingrese los segundos: ";
    cin >> reloj1.segundos;
    cout << "segundo tiempo: " << endl;
    cout << "Ingrese las horas: ";
    cin >> reloj2.horas;
    cout << "Ingrese los minutos: ";
    cin >> reloj2.minutos;
    cout << "Ingrese los segundos: ";
    cin >> reloj2.segundos;
    resultado = sumarTiempo(reloj1, reloj2);
    cout <<"resultado: " << endl;
    cout <<"Horas: "<<resultado.horas<<endl;
    cout <<"Minutos: "<<resultado.minutos<<endl;
    cout <<"Segundos: "<<resultado.segundos<<endl;
    return 0;
}
