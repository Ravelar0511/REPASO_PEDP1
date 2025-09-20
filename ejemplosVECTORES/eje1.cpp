#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Estructura para un contacto
struct Contacto {
    string nombre;
    string telefono;
    string email;
};

int main() {
    vector<Contacto> agenda;
    int cantidad;

    cout << "¿Cuántos contactos desea agregar? ";
    cin >> cantidad;
    cin.ignore(); // Limpiar buffer

    for (int i = 0; i < cantidad; i++) {
        Contacto c;
        cout << "Ingrese nombre: ";
        getline(cin, c.nombre);
        cout << "Ingrese teléfono: ";
        getline(cin, c.telefono);
        cout << "Ingrese email: ";
        getline(cin, c.email);

        agenda.push_back(c);
    }

    // Mostrar contactos
    cout << "\n--- Agenda de Contactos ---\n";
    for (auto &c : agenda) {
        cout << "Nombre: " << c.nombre 
             << ", Teléfono: " << c.telefono 
             << ", Email: " << c.email << endl;
    }

    return 0;
}