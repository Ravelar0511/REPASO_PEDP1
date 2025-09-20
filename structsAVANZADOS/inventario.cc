#include <iostream>
#include <vector>
#include <string>

using namespace std;

// --- Estructura para un producto ---
struct Producto {
    int id;           // Identificador único del producto
    string nombre;    // Nombre del producto
    double precio;    // Precio unitario
    int cantidad;     // Cantidad disponible
};

// --- Función para agregar un producto al inventario ---
void agregarProducto(vector<Producto> &inventario) {
    Producto temp;

    cout << "Ingrese el ID del producto: ";
    cin >> temp.id;

    cin.ignore(); // Limpiar buffer
    cout << "Ingrese el nombre del producto: ";
    getline(cin, temp.nombre);

    cout << "Ingrese el precio del producto: ";
    cin >> temp.precio;

    cout << "Ingrese la cantidad disponible: ";
    cin >> temp.cantidad;

    inventario.push_back(temp); // Agrega el producto al final del vector
    cout << "Producto agregado exitosamente.\n";
}

// --- Función para buscar un producto por ID ---
Producto* buscarProducto(vector<Producto> &inventario, int id) {
    for (auto &p : inventario) {
        if (p.id == id) {
            return &p; // Retorna la dirección del producto encontrado
        }
    }
    return nullptr; // Retorna nullptr si no se encuentra
}

// --- Función para actualizar la cantidad de un producto ---
void actualizarCantidad(vector<Producto> &inventario, int id, int nuevaCantidad) {
    Producto* p = buscarProducto(inventario, id);
    if (p != nullptr) {
        p->cantidad = nuevaCantidad;
        cout << "Cantidad actualizada.\n";
    } else {
        cout << "Producto no encontrado.\n";
    }
}

// --- Función para calcular el valor total del inventario ---
double valorTotalInventario(const vector<Producto> &inventario) {
    double total = 0;
    for (const auto &p : inventario) {
        total += p.precio * p.cantidad;
    }
    return total;
}

// --- Función para mostrar un producto ---
void mostrarProducto(const Producto &p) {
    cout << "\nID: " << p.id
         << "\nNombre: " << p.nombre
         << "\nPrecio: $" << p.precio
         << "\nCantidad: " << p.cantidad << "\n";
}

// --- Función principal ---
int main() {
    vector<Producto> inventario; // Arreglo dinámico de productos
    int opcion;

    do {
        cout << "\n--- Sistema de Inventario ---\n";
        cout << "1. Agregar producto\n";
        cout << "2. Buscar producto por ID\n";
        cout << "3. Actualizar cantidad\n";
        cout << "4. Valor total del inventario\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion) {
            case 1:
                agregarProducto(inventario);
                break;
            case 2: {
                int id;
                cout << "Ingrese el ID a buscar: ";
                cin >> id;
                Producto* p = buscarProducto(inventario, id);
                if (p != nullptr) {
                    mostrarProducto(*p);
                } else {
                    cout << "Producto no encontrado.\n";
                }
                break;
            }
            case 3: {
                int id, cantidad;
                cout << "Ingrese el ID del producto: ";
                cin >> id;
                cout << "Ingrese la nueva cantidad: ";
                cin >> cantidad;
                actualizarCantidad(inventario, id, cantidad);
                break;
            }
            case 4:
                cout << "Valor total del inventario: $" 
                     << valorTotalInventario(inventario) << "\n";
                break;
            case 5:
                cout << "Saliendo del sistema...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while(opcion != 5);

    return 0;
}
