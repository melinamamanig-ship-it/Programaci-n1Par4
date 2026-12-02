/ Materia: Programacion I, Paralelo 4
// Autor: Melina Mamani
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 5


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void actualizarProducto() {
    ifstream entrada("productos.txt");
    if (!entrada) {
        cout << "No se pudo abrir productos.txt\n";
        return;
    }

    string nombre, buscado;
    double precio, nuevoPrecio;
    bool encontrado = false;

    cout << "Nombre del producto que desea actualizar: ";
    cin >> buscado;
    cout << "Ingrese el nuevo precio: ";
    cin >> nuevoPrecio;

    ofstream salida("temporal.txt");
    while (entrada >> nombre >> precio) {
        if (nombre == buscado) {
            precio = nuevoPrecio;
            encontrado = true;
        }
        salida << nombre << " " << precio << endl;
    }

    entrada.close();
    salida.close();

    if (encontrado) {
        remove("productos.txt");
        rename("temporal.txt", "productos.txt");
        cout << "Precio actualizado correctamente.\n";
    } else {
        remove("temporal.txt");
        cout << "El producto no existe.\n";
    }
}

int main() {
    actualizarProducto();
    return 0;
}
