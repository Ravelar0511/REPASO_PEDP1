#include<iostream>
using namespace std;

struct Facultad {
    int numero_facultad;
    string carrera_principal;
    int numero_estudiantes;
};

const int cantidad_facultades = 5;

struct Universidad {
    string nombre;
    string direccion;
    Facultad facultades[cantidad_facultades];
};

Universidad solicitar_datos() {
    Universidad u;
    cout << "Ingrese el nombre de la universidad: ";
    getline(cin, u.nombre);

    cout << "Ingrese la direccion de la universidad: ";
    getline(cin, u.direccion);

    for (int i = 0; i < cantidad_facultades; i++) {
        cout << "\n--- Facultad " << (i + 1) << " ---\n";

        cout << "Ingrese el numero de la facultad: ";
        cin >> u.facultades[i].numero_facultad;
        cin.ignore(); // limpiar buffer antes del getline

        cout << "Ingrese la carrera principal de la facultad: ";
        getline(cin, u.facultades[i].carrera_principal);

        cout << "Ingrese el numero de estudiantes de la facultad: ";
        cin >> u.facultades[i].numero_estudiantes;
        cin.ignore(); // limpiar buffer para la siguiente vuelta
    }

    return u;
}

int main() {
    Universidad u;
    u = solicitar_datos();

    return 0;
}
