// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/*5. Leer 2 vectores de dimensión N y combine ambos en otro vector.
 */
#include <iostream>
#include <vector>
using namespace std;

void ingresar(vector<int> &vecUno, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << "Ingrese el valor " << posNum + 1
             << " del primer vector: ";
        cin >> vecUno[posNum];
    }
}
void ingresarDos(vector<int> &vecDos, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        cout << "Ingrese el valor " << posNum + 1
             << " del segundo vector: ";
        cin >> vecDos[posNum];
    }
}
void combinar(vector<int> vecUno, vector<int> vecDos,
              vector<int> &vecRes, int cantNum) {
    for (int posNum = 0; posNum < cantNum; posNum++) {
        vecRes[posNum] = vecUno[posNum];
        vecRes[posNum + cantNum] = vecDos[posNum];
    }
}
void mostrar(vector<int> vecRes, int cantTot) {
    cout << "\nVECTOR COMBINADO:\n";

    for (int posNum = 0; posNum < cantTot; posNum++) {
        cout << vecRes[posNum] << "\t";
    }

    cout << endl;
}
int main() {
    int cantNum;
    cout << "Ingrese la dimension de los vectores: ";
    cin >> cantNum;
    if (cantNum <= 0) {
        cout << "La dimension debe ser mayor que cero." << endl;
        return 0;
    }
    vector<int> vecUno(cantNum);
    vector<int> vecDos(cantNum);
    vector<int> vecRes(cantNum * 2);
    ingresar(vecUno, cantNum);
    ingresarDos(vecDos, cantNum);
    combinar(vecUno, vecDos, vecRes, cantNum);
    mostrar(vecRes, cantNum * 2);
    return 0;
}
