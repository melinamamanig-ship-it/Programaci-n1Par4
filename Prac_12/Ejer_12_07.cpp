// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 7


#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

void calcularPromedios() {
    ifstream entrada("calificaciones.txt");
    ofstream salida("promedios.txt");

    if (!entrada || !salida) {
        cout << "No se pudo abrir o crear uno de los archivos.\n";
        return;
    }

    string linea, nombre;
    double nota, suma;
    int cantidad;

    while (getline(entrada, linea)) {
        stringstream datos(linea);
        if (!(datos >> nombre)) {
            continue;
        }

        suma = 0;
        cantidad = 0;
        while (datos >> nota) {
            suma += nota;
            cantidad++;
        }

        if (cantidad > 0) {
            salida << nombre << " " << suma / cantidad << endl;
        }
    }

    entrada.close();
    salida.close();
    cout << "Los promedios fueron guardados en promedios.txt\n";
}

int main() {
    calcularPromedios();
    return 0;
}
