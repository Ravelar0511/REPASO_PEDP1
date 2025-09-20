#include <iostream>
#include <string>
using namespace std;

// Estructura de estudiante
struct Estudiante {
    string nombre;
    double nota;
};

const int MAX_ESTUDIANTES = 50;
Estudiante estudiantes[MAX_ESTUDIANTES];
int totalEstudiantes = 0;

// Agregar un estudiante
int agregarEstudiante(Estudiante estudiantes[], int n) {
    if (n >= MAX_ESTUDIANTES) {
        cout << "No se pueden agregar más estudiantes.\n";
        return n;
    }
    cout << "Nombre del estudiante: ";
    getline(cin >> ws, estudiantes[n].nombre);
    cout << "Nota del estudiante: ";
    cin >> estudiantes[n].nota;
    return n + 1;
}

// Mostrar todos los estudiantes
void mostrarEstudiantes(Estudiante estudiantes[], int n) {
    if (n == 0) {
        cout << "No hay estudiantes registrados.\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        cout << i+1 << ". " << estudiantes[i].nombre
             << " - Nota: " << estudiantes[i].nota << endl;
    }
}

// Menú
void menuEstudiantes() {
    cout << "\n1. Mostrar estudiantes\n";
    cout << "2. Agregar estudiante\n";
    cout << "3. Salir\n";
    cout << "Seleccione una opción: ";
}

int main() {
    int opcion;
    do {
        menuEstudiantes();
        cin >> opcion;
        switch(opcion) {
            case 1: mostrarEstudiantes(estudiantes, totalEstudiantes); break;
            case 2: totalEstudiantes = agregarEstudiante(estudiantes, totalEstudiantes); break;
            case 3: cout << "Saliendo...\n"; break;
            default: cout << "Opción inválida.\n";
        }
    } while(opcion != 3);
}
