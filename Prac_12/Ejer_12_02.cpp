// Materia: Programacion I, Paralelo 4
// Autor: ______________________________
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 2


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int contarPalabras() {
    ifstream archivo("texto.txt");
    string palabra;
    int contador = 0;

    if (!archivo) {
        cout << "No se pudo abrir texto.txt\n";
        return -1;
    }

    while (archivo >> palabra) {
        contador++;
    }
    archivo.close();
    return contador;
}

int main() {
    int total = contarPalabras();

    if (total >= 0) {
        cout << "Cantidad de palabras: " << total << endl;
    }
    return 0;
}
