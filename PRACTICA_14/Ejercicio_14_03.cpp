// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 26-11-2026
// Número de ejercicio: 3


#include <iostream>
using namespace std;

int fibonacci(int numero){
    if(numero==0){
        return 0;
    }
    if(numero==1){
        return 1;
    }
    return fibonacci(numero-1)+fibonacci(numero-2);
}

void ingresarDatos(){
    int numero;
    cout<<"Ingrese la posicion: ";
    cin>>numero;
    cout<<"Resultado: "<<fibonacci(numero);
}

int main(){
    ingresarDatos();
    return 0;
}

