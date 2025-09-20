#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    int cantidad;
    double precio;
};

const int MAX_PRODUCTOS = 50;
Producto inventario[MAX_PRODUCTOS];
int totalProductos = 0;

// Agregar un producto
int agregarProducto(Producto inventario[], int n) {
    if (n >= MAX_PRODUCTOS) {
        cout << "Inventario lleno.\n";
        return n;
    }
    cout << "Nombre del producto: ";
    getline(cin >> ws, inventario[n].nombre);
    cout << "Cantidad: ";
    cin >> inventario[n].cantidad;
    cout << "Precio: ";
    cin >> inventario[n].precio;
    return n + 1;
}

// Mostrar inventario
void mostrarInventario(Producto inventario[], int n) {
    if (n == 0) {
        cout << "No hay productos en el inventario.\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        cout << i+1 << ". " << inventario[i].nombre
             << " - Cantidad: " << inventario[i].cantidad
             << " - Precio: $" << inventario[i].precio << endl;
    }
}

// Menú
void menuInventario() {
    cout << "\n1. Mostrar inventario\n";
    cout << "2. Agregar producto\n";
    cout << "3. Salir\n";
    cout << "Seleccione una opción: ";
}

int main() {
    int opcion;
    do {
        menuInventario();
        cin >> opcion;
        switch(opcion) {
            case 1: mostrarInventario(inventario, totalProductos); break;
            case 2: totalProductos = agregarProducto(inventario, totalProductos); break;
            case 3: cout << "Saliendo...\n"; break;
            default: cout << "Opción inválida.\n";
        }
    } while(opcion != 3);
}
