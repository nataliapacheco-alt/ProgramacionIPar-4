// Materia: Programación I, Paralelo 4
// Autor: Natalia Alina Pacheco Arteaga
// Fecha creación: 26-11-2026
// Número de ejercicio: 6

#include <iostream>
#include <vector>
using namespace std;

bool compararVectores(vector<int> a,vector<int> b,int posicion){
    if(a.size()!=b.size()){
        return false;
    }

    if(posicion==a.size()){
        return true;
    }

    if(a[posicion]!=b[posicion]){
        return false;
    }

    return compararVectores(a,b,posicion+1);
}

void ingresarDatos(){
    vector<int> a,b;
    int cantidad,valor;

    cout<<"Ingrese la cantidad de elementos: ";
    cin>>cantidad;

    cout<<"Primer vector:\n";
    for(int i=0;i<cantidad;i++){
        cin>>valor;
        a.push_back(valor);
    }

    cout<<"Segundo vector:\n";
    for(int i=0;i<cantidad;i++){
        cin>>valor;
        b.push_back(valor);
    }

    if(compararVectores(a,b,0)){
        cout<<"Los vectores son iguales.";
    }else{
        cout<<"Los vectores son diferentes.";
    }
}

int main(){
    ingresarDatos();
    return 0;
}
