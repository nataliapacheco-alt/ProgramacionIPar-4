// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 26-11-2026
// Número de ejercicio: 5

#include <iostream>
#include <vector>
using namespace std;

int sumarVector(vector<int> numeros,int posicion){
    if(posicion==numeros.size()){
        return 0;
    }
    return numeros[posicion]+sumarVector(numeros,posicion+1);
}

void ingresarDatos(){
    vector<int> numeros;
    int cantidad,valor;

    cout<<"Ingrese la cantidad de numeros: ";
    cin>>cantidad;

    for(int i=0;i<cantidad;i++){
        cout<<"Ingrese un numero: ";
        cin>>valor;
        numeros.push_back(valor);
    }

    cout<<"La suma es: "<<sumarVector(numeros,0);
}

int main(){
    ingresarDatos();
    return 0;
}

