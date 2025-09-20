/*Suma de vectores
    - Crea dos arreglos de tamaño n.
    - Implementa funciones para:
        - Llenar ambos arreglos con números enteros.
        - Calcular la suma elemento a elemento en un tercer arreglo.
        - Calcular el producto escalar de los dos vectores.*/


#include <iostream> // Librería básica para entrada y salida
using namespace std;

// Función para llenar un arreglo con números enteros
void llenarArreglo(int arr[], int n, string nombre) {
    for (int i = 0; i < n; i++) {
        // Pedimos al usuario que ingrese cada elemento del arreglo
        cout << "Ingrese el elemento " << i + 1 << " de " << nombre << ": ";
        cin >> arr[i];
    }
}

// Función para sumar dos arreglos elemento a elemento
void sumarArreglos(int a[], int b[], int suma[], int n) {
    for (int i = 0; i < n; i++) {
        // Cada elemento del arreglo suma[] será la suma de los elementos correspondientes de a[] y b[]
        suma[i] = a[i] + b[i];
    }
}

// Función para calcular el producto escalar de dos arreglos
int productoEscalar(int a[], int b[], int n) {
    int producto = 0; // Inicializamos la variable para acumular el producto
    for (int i = 0; i < n; i++) {
        // Multiplicamos los elementos correspondientes y los sumamos al acumulador
        producto += a[i] * b[i];
    }
    return producto; // Retornamos el resultado del producto escalar
}

int main() {
    int n;

    // Pedimos al usuario el tamaño de los vectores
    cout << "Ingrese el tamaño de los vectores: ";
    cin >> n;

    // Creamos los arreglos de tamaño n
    int vector1[n]; // Primer arreglo
    int vector2[n]; // Segundo arreglo
    int suma[n];    // Arreglo donde se guardará la suma

    // Llenamos los arreglos con valores ingresados por el usuario
    llenarArreglo(vector1, n, "vector1");
    llenarArreglo(vector2, n, "vector2");

    // Calculamos la suma de los arreglos
    sumarArreglos(vector1, vector2, suma, n);

    // Mostramos el resultado de la suma
    cout << "\nSuma de los vectores: ";
    for (int i = 0; i < n; i++) {
        cout << suma[i] << " "; // Imprimimos cada elemento de la suma
    }
    cout << endl;

    // Calculamos el producto escalar
    int prodEscalar = productoEscalar(vector1, vector2, n);
    // Mostramos el resultado del producto escalar
    cout << "Producto escalar: " << prodEscalar << endl;

    return 0; // Fin del programa
}
