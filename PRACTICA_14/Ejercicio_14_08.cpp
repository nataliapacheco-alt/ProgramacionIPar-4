// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 26-11-2026
// Número de ejercicio: 8


#include <iostream>
using namespace std;
void ullman(int numero){
    cout<<numero<<" ";
    if(numero==1){
        return;
    }
    if(numero%2==0){
        ullman(numero/2);
    }else{
        ullman(numero*3+1);
    }
}
void ingresarDatos(){
    int numero;
    cout<<"Ingrese un numero entero mayor a 1: ";
    cin>>numero;
    if(numero>1){
        ullman(numero);
    }else{
        cout<<"Ingrese un numero valido.";
    }
}

int main(){
    ingresarDatos();
    return 0;
}
