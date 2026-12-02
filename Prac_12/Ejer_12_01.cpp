// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 1


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void guardarNombres() {
    ofstream archivo("nombres.txt");
    if (!archivo) {
        cout << "No se pudo crear el archivo.\n";
        return;
    }

    int cantidad;
    string nombre;
    cout << "Cuantos nombres desea ingresar? ";
    cin >> cantidad;
    cin.ignore();

    for (int i = 0; i < cantidad; i++) {
        cout << "Ingrese el nombre " << i + 1 << ": ";
        getline(cin, nombre);
        archivo << nombre << endl;
    }
    archivo.close();
    cout << "Los nombres fueron guardados.\n";
}

void mostrarNombres() {
    ifstream archivo("nombres.txt");
    string nombre;

    if (!archivo) {
        cout << "No se pudo abrir nombres.txt\n";
        return;
    }

    cout << "\nLISTA DE NOMBRES\n";
    while (getline(archivo, nombre)) {
        cout << nombre << endl;
    }
    archivo.close();
}

int main() {
    guardarNombres();
    mostrarNombres();
    return 0;
}
