// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 26-11-2026
// Número de ejercicio: 7

#include <iostream>
using namespace std;

int calcularQ(int numero){
    if(numero==0){
        return 0;
    }
    return numero*numero+calcularQ(numero-1);
}

void ingresarDatos(){
    int numero;
    cout<<"Ingrese un numero: ";
    cin>>numero;
    cout<<"Resultado: "<<calcularQ(numero);
}

int main(){
    ingresarDatos();
    return 0;
}
