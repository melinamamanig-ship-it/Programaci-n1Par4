// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 6

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void filtrarTemperaturas() {
    ifstream entrada("temperaturas.txt");
    ofstream salida("altas_temperaturas.txt");

    if (!entrada || !salida) {
        cout << "No se pudo abrir o crear uno de los archivos.\n";
        return;
    }

    double limite, temperatura;
    string ciudad;
    cout << "Ingrese la temperatura limite N: ";
    cin >> limite;

    while (entrada >> ciudad >> temperatura) {
        if (temperatura > limite) {
            salida << ciudad << " " << temperatura << endl;
        }
    }

    entrada.close();
    salida.close();
    cout << "Se creo altas_temperaturas.txt\n";
}

int main() {
    filtrarTemperaturas();
    return 0;
}
