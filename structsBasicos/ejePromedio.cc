#include <iostream>
using namespace std;

struct Estudiante {
    char nombre[50];
    int edad;
    float promedio;
};

int main() {
    Estudiante estudiantes[3];

    for (int i = 0; i < 3; i++) {
        cout << "\nEstudiante " << i + 1 << ":\n";
        cout << "Nombre: ";
        cin.ignore(i == 0 ? 0 : 1); // limpiar buffer excepto la primera vez
        cin.getline(estudiantes[i].nombre, 50);
        cout << "Edad: ";
        cin >> estudiantes[i].edad;
        cout << "Promedio: ";
        cin >> estudiantes[i].promedio;
    }

    // Buscar mejor promedio
    int mejor = 0;
    for (int i = 1; i < 3; i++) {
        if (estudiantes[i].promedio > estudiantes[mejor].promedio) {
            mejor = i;
        }
    }

    cout << "\nEl estudiante con mejor promedio es: " 
         << estudiantes[mejor].nombre 
         << " con " << estudiantes[mejor].promedio << endl;

    return 0;
}
