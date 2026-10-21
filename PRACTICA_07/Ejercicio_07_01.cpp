// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion digital y multimedia
// Fecha creación: 24/09/2026
/*1. Escriba un programa con 6 funciones utilizando vectores para lo siguiente:
a. Una lista de 100 voltajes de precisión doble (entre 20.00 V y 220.00 V)
b. Una lista de 50 temperaturas de precisión doble (Entre 0.00 y 100.00)
c. Una lista de 30 caracteres alfanuméricos.
d. Una lista de 100 años en número entero (entre 1990 y 2025)
e. Una lista de 32 velocidades de precisión doble (entre 10.00 y 300.00)
f. Una lista de 1000 distancias de precisión doble (entre 1.00 a 1000.00)
Los datos debes ser generados utilizando numero aleatorios*/

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

vector<double> voltajes() {
    vector<double> v(100);

    for (int i = 0; i < 100; i++)
        v[i] = 2000 + rand() % 20001, v[i] /= 100.0;

    return v;
}

vector<double> temperaturas() {
    vector<double> t(50);

    for (int i = 0; i < 50; i++)
        t[i] = (rand() % 10001) / 100.0;

    return t;
}

vector<char> caracteres() {
    vector<char> c(30);

    for (int i = 0; i < 30; i++) {
        int n = rand() % 62;

        if (n < 26)
            c[i] = 'A' + n;
        else if (n < 52)
            c[i] = 'a' + n-26;
        else
            c[i] = '0' + n-52;
    }

    return c;
}

vector<int> anios() {
    vector<int> a(100);

    for (int i = 0; i < 100; i++)
        a[i] = 1990 + rand() % 36;

    return a;
}

vector<double> velocidades() {
    vector<double> v(32);

    for (int i = 0; i < 32; i++)
        v[i] = (1000 + rand() % 29001) / 100.0;

    return v;
}

vector<double> distancias() {
    vector<double> d(1000);

    for (int i = 0; i < 1000; i++)
        d[i] = (100 + rand() % 99901) / 100.0;

    return d;
}

int main() {
    srand(time(0));

    vector<double> v = voltajes();
    vector<double> t = temperaturas();
    vector<char> c = caracteres();
    vector<int> a = anios();
    vector<double> ve = velocidades();
    vector<double> d = distancias();

    cout << "lista de voltajes";
    for (int i = 0; i < 100; i++)
        cout << v[i] << " ";
   cout<<endl<<endl;
    cout << "lista de temperaturas";
    for (int i = 0; i < 50; i++)
        cout << t[i] << " ";
   cout<<endl<<endl;
    cout << "lista de caracteres";
    for (int i = 0; i < 30; i++)
        cout << c[i] << " ";
   cout<<endl<<endl;
    cout << "años";
    for (int i = 0; i < 100; i++)
        cout << a[i] << " ";
   cout<<endl<<endl;
    cout << "lista de velocidades";
    for (int i = 0; i < 32; i++)
        cout << ve[i] << " ";
    cout<<endl<<endl;
    cout << "lista de distancia";
    for (int i = 0; i < 1000; i++)
        cout << d[i] << " ";

    return 0;
}
