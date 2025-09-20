#include <iostream>
#include <vector>
using namespace std;

struct Estudiante {
    string nombre;
    vector<int> calificaciones;
};

int main() {
    vector<Estudiante> clase;
    int cantidadEstudiantes;

    cout << "¿Cuántos estudiantes desea agregar? ";
    cin >> cantidadEstudiantes;
    cin.ignore();

    for (int i = 0; i < cantidadEstudiantes; i++) {
        Estudiante e;
        int cantidadNotas;

        cout << "Ingrese nombre del estudiante: ";
        getline(cin, e.nombre);
        cout << "¿Cuántas calificaciones tiene " << e.nombre << "? ";
        cin >> cantidadNotas;
        cin.ignore();

        for (int j = 0; j < cantidadNotas; j++) {
            int cal;
            cout << "Ingrese calificación #" << (j+1) << ": ";
            cin >> cal;
            cin.ignore();
            e.calificaciones.push_back(cal);
        }

        clase.push_back(e);
    }

    // Mostrar estudiantes y calificaciones
    cout << "\n--- Estudiantes ---\n";
    for (auto &est : clase) {
        cout << est.nombre << " - Calificaciones: ";
        for (int cal : est.calificaciones) {
            cout << cal << " ";
        }
        cout << endl;
    }

    return 0;
}