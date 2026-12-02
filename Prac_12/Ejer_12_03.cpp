// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 3


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registrarEstudiantes() {
    ofstream archivo("estudiantes.txt");
    if (!archivo) {
        cout << "No se pudo crear el archivo.\n";
        return;
    }

    int cantidad, edad;
    string nombre;
    double promedio;

    cout << "Cantidad de estudiantes: ";
    cin >> cantidad;
    cin.ignore();

    for (int i = 0; i < cantidad; i++) {
        cout << "\nEstudiante " << i + 1 << endl;
        cout << "Nombre: ";
        getline(cin, nombre);
        cout << "Edad: ";
        cin >> edad;
        cout << "Promedio: ";
        cin >> promedio;
        cin.ignore();

        archivo << "Nombre: " << nombre << endl;
        archivo << "Edad: " << edad << endl;
        archivo << "Promedio: " << promedio << endl;
    }
    archivo.close();
}

void mostrarEstudiantes() {
    ifstream archivo("estudiantes.txt");
    string linea;

    if (!archivo) {
        cout << "No se pudo abrir estudiantes.txt\n";
        return;
    }

    cout << "\nREGISTRO DE ESTUDIANTES\n";
    while (getline(archivo, linea)) {
        cout << linea << endl;
    }
    archivo.close();
}

int main() {
    registrarEstudiantes();
    mostrarEstudiantes();
    return 0;
}
