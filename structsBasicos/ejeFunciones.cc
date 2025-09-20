#include <iostream>
using namespace std;

struct Estudiante {
    char nombre[50];
    int edad;
    float promedio;
};

// Función para leer un estudiante
Estudiante leerEstudiante() {
    Estudiante e;
    cout << "Nombre: ";
    cin.ignore();
    cin.getline(e.nombre, 50);
    cout << "Edad: ";
    cin >> e.edad;
    cout << "Promedio: ";
    cin >> e.promedio;
    return e;
}

// Función para encontrar el índice del mejor promedio
int mejorPromedio(Estudiante arr[], int n) {
    int mejor = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].promedio > arr[mejor].promedio) {
            mejor = i;
        }
    }
    return mejor;
}

int main() {
    const int N = 3;
    Estudiante estudiantes[N];

    cout << "\nIngrese datos de 3 estudiantes:\n";
    for (int i = 0; i < N; i++) {
        cout << "\nEstudiante " << i + 1 << ":\n";
        estudiantes[i] = leerEstudiante();
    }

    int idx = mejorPromedio(estudiantes, N);

    cout << "\nEl estudiante con mejor promedio es: " 
         << estudiantes[idx].nombre 
         << " con " << estudiantes[idx].promedio << endl;

    return 0;
}
