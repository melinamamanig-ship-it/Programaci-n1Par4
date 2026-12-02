// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 4


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int buscarFrase(string texto, string frase) {
    int contador = 0;
    size_t posicion = 0;

    if (frase.empty()) {
        return 0;
    }

    while ((posicion = texto.find(frase, posicion)) != string::npos) {
        contador++;
        posicion += frase.length();
    }
    return contador;
}

int main() {
    ifstream archivo("datos.txt");
    string linea, contenido = "", frase;

    if (!archivo) {
        cout << "No se pudo abrir datos.txt\n";
        return 0;
    }

    while (getline(archivo, linea)) {
        contenido += linea + "\n";
    }
    archivo.close();

    cout << "Ingrese la palabra o frase que desea buscar: ";
    getline(cin, frase);

    cout << "La frase aparece " << buscarFrase(contenido, frase)
         << " veces.\n";
    return 0;
}
