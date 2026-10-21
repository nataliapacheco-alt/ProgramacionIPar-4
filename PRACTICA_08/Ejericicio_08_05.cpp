// Materia: Programación I, Paralelo 4
// Autor: Natalia Pacheco Arteaga
// Carrera del estudiante: Comunicacion Digital y Multimedia
// Fecha creación: 30/09/2026
/*5. Cuando un navegador lee un enlace, necesita separar sus partes. Crea una función que
reciba un string con una URL válida y extraiga e imprima 3 componentes usando
operaciones de subcadenas (como find y substr): el Protocolo, el Dominio y la Ruta.
Entrada: https://www.universidad.edu.bo/carreras/sistemas)
Salida:
• Protocolo: https
• Dominio: www.universidad.edu.bo
• Ruta: /carreras/sistemas */
#include <iostream>
#include <string>
using namespace std;

void separarURL(string direccionWeb) {
    int posProtocolo = direccionWeb.find("://");

    string protocolo = direccionWeb.substr(0, posProtocolo);

    int inicioDominio = posProtocolo + 3;
    int finDominio = direccionWeb.find("/", inicioDominio);

    string dominio = direccionWeb.substr(inicioDominio, finDominio - inicioDominio);

    string ruta = direccionWeb.substr(finDominio);

    cout << "Protocolo: " << protocolo << endl;
    cout << "Dominio: " << dominio << endl;
    cout << "Ruta: " << ruta << endl;
}

int main() {
    string direccionWeb;

    cout << "Ingrese una URL: ";
    cin >> direccionWeb;

    separarURL(direccionWeb);

    return 0;
}
