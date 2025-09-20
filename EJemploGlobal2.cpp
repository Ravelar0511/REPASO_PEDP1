#include <iostream>
#include <string>
using namespace std;

// Estructura para una tarea
struct Tarea {
    string descripcion;
    bool completada; // true si está completada, false si no
};

// Array estático de tareas
const int MAX_TAREAS = 50;
Tarea tareas[MAX_TAREAS];
int totalTareas = 0;

// Función para agregar una tarea
int agregarTarea(Tarea tareas[], int n) {
    if (n >= MAX_TAREAS) {
        cout << "No se pueden agregar más tareas.\n";
        return n;
    }
    cout << "Ingrese la descripcion de la tarea: ";
    getline(cin >> ws, tareas[n].descripcion);
    tareas[n].completada = false; // Inicialmente no completada
    cout << "Tarea agregada.\n";
    return n + 1;
}

// Función para mostrar todas las tareas
void mostrarTareas(Tarea tareas[], int n) {
    if (n == 0) {
        cout << "No hay tareas.\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        cout << i+1 << ". " << tareas[i].descripcion
             << " [" << (tareas[i].completada ? "Completada" : "Pendiente") << "]\n";
    }
}

// Función para marcar una tarea como completada
void completarTarea(Tarea tareas[], int n) {
    int index;
    cout << "Ingrese el número de la tarea a completar: ";
    cin >> index;
    if (index < 1 || index > n) {
        cout << "Número inválido.\n";
        return;
    }
    tareas[index-1].completada = true;
    cout << "Tarea completada.\n";
}

// Función para mostrar el menú
void menuTareas() {
    cout << "\n1. Mostrar tareas\n";
    cout << "2. Agregar tarea\n";
    cout << "3. Completar tarea\n";
    cout << "4. Salir\n";
    cout << "Seleccione una opción: ";
}

int main() {
    int opcion;
    do {
        menuTareas();
        cin >> opcion;
        switch(opcion) {
            case 1: mostrarTareas(tareas, totalTareas); break;
            case 2: totalTareas = agregarTarea(tareas, totalTareas); break;
            case 3: completarTarea(tareas, totalTareas); break;
            case 4: cout << "Saliendo...\n"; break;
            default: cout << "Opcion inválida.\n";
        }
    } while(opcion != 4);
}
