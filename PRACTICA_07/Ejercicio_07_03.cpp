// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/*3. Escriba un programa para introducir los N números enteros en un arreglo llamado
calificaciones.
Después que todos los números son introducidos obtener:
• La suma total de calificaciones,
• El promedio de los números
• Use el promedio para determinar la desviación de cada valor del promedio.
• Almacene cada desviación en un arreglo llamado desviación. Cada desviación se
obtiene como el valor del elemento menos el promedio de todos los datos. Haga
que su programa despliegue cada desviación al lado de su elemento
correspondiente del arreglo calificaciones.
• Calcule la varianza de los datos usados. La varianza se obtiene elevando al
cuadrado cada desviación individual y dividiendo la suma de las desviaciones
cuadradas entre el número de desviaciones. */

#include <iostream>
#include <vector>
using namespace std;

void ingresar(vector<int> &califVec, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << "Ingrese la calificacion " << posNum + 1 << ": ";
        cin >> califVec[posNum];
    }
}

int sumar(vector<int> califVec, int cantNum) {
    int sumaTot = 0;

    for (int posNum = 0; posNum < cantNum; posNum++) {
        sumaTot = sumaTot + califVec[posNum];
    }

    return sumaTot;
}

double promedio(int sumaTot, int cantNum) {
    return (double)sumaTot / cantNum;
}
void calcularDesviacion(vector<int> califVec,
                        vector<double> &desvVec,
                        double promVal, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        desvVec[posNum] = califVec[posNum] - promVal;
    }
}
double calcularVarianza(vector<double> desvVec, int cantNum) {
    double sumaCuad = 0;

    for (int posNum = 0; posNum < cantNum; posNum++) {
        sumaCuad = sumaCuad + desvVec[posNum] * desvVec[posNum];
    }

    return sumaCuad / cantNum;
}
void mostrar(vector<int> califVec,
             vector<double> desvVec, int cantNum) {
    cout << "\nCALIFICACIONES Y DESVIACIONES\n";
    cout << "Calificacion\tDesviacion" << endl;

    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << califVec[posNum] << "\t\t"
             << desvVec[posNum] << endl;
    }
}
int main() {
    int cantNum;

    cout << "Ingrese la cantidad de calificaciones: ";
    cin >> cantNum;
    if (cantNum <= 0) {
        cout << "La cantidad debe ser mayor que cero." << endl;
        return 0;
    }
    vector<int> califVec(cantNum);
    vector<double> desvVec(cantNum);
    ingresar(califVec, cantNum);
    int sumaTot = sumar(califVec, cantNum);
    double promVal = promedio(sumaTot, cantNum);
    calcularDesviacion(califVec, desvVec, promVal, cantNum);
    double varTot = calcularVarianza(desvVec, cantNum);
    cout << "Suma total: " << sumaTot << endl;
    cout << "Promedio: " << promVal << endl;
    mostrar(califVec, desvVec, cantNum);
    cout << "\nVarianza: " << varTot << endl;

    return 0;
}
