#include <iostream>
#include <vector>
using namespace std;

struct Producto {
    int id;
    string nombre;
    double precio;
};

int main() {
    vector<Producto> inventario;
    int cantidad;

    cout << "¿Cuántos productos desea agregar? ";
    cin >> cantidad;
    cin.ignore(); // Limpiar buffer

    for (int i = 0; i < cantidad; i++) {
        Producto p;
        p.id = i + 1; // Asignamos un ID automáticamente
        cout << "Ingrese nombre del producto: ";
        getline(cin, p.nombre);
        cout << "Ingrese precio del producto: ";
        cin >> p.precio;
        cin.ignore();

        inventario.push_back(p);
    }

    // Mostrar productos
    cout << "\n--- Inventario ---\n";
    for (auto &p : inventario) {
        cout << "ID: " << p.id 
             << ", Nombre: " << p.nombre 
             << ", Precio: $" << p.precio << endl;
    }

    return 0;
}