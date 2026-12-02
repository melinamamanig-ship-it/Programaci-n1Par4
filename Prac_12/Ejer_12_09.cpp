// Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 9


#include <iostream>
#include <fstream>
using namespace std;

char cifrarCaracter(char letra) {
    if (letra >= 'A' && letra <= 'Z') {
        return 'A' + (letra - 'A' + 3) % 26;
    }
    if (letra >= 'a' && letra <= 'z') {
        return 'a' + (letra - 'a' + 3) % 26;
    }
    return letra;
}

void cifrarArchivo() {
    ifstream entrada("mensaje.txt");
    ofstream salida("mensaje_cifrado.txt");

    if (!entrada || !salida) {
        cout << "No se pudo abrir o crear uno de los archivos.\n";
        return;
    }

    char caracter;
    while (entrada.get(caracter)) {
        salida << cifrarCaracter(caracter);
    }

    entrada.close();
    salida.close();
    cout << "Mensaje cifrado en mensaje_cifrado.txt\n";
}

int main() {
    cifrarArchivo();
    return 0;
}
