// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 8


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void contarContenido() {
    ifstream archivo("documento.txt");
    if (!archivo) {
        cout << "No se pudo abrir documento.txt\n";
        return;
    }

    string linea, palabra;
    int lineas = 0, palabras = 0, caracteres = 0;

    while (getline(archivo, linea)) {
        lineas++;
        caracteres += linea.length();

        // Se cuenta cada secuencia separada por espacios como una palabra.
        for (int i = 0; i < (int)linea.length(); i++) {
            if (linea[i] != ' ' && (i == 0 || linea[i - 1] == ' ')) {
                palabras++;
            }
        }
    }

    archivo.close();
    cout << "Lineas: " << lineas << endl;
    cout << "Palabras: " << palabras << endl;
    cout << "Caracteres (sin contar saltos de linea): " << caracteres << endl;
}

int main() {
    contarContenido();
    return 0;
}
