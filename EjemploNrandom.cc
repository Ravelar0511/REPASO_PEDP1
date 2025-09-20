#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int TAM = 10;

// Llenar con aleatorios
void llenarArreglo(int arr[]) {
    srand(time(0));
    for (int i = 0; i < TAM; i++) {
        arr[i] = 1 + rand() % 100;
    }
}

// Mostrar arreglo
void mostrar(int arr[]) {
    cout << "Arreglo: ";
    for (int i = 0; i < TAM; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Encontrar máximo
int maximo(int arr[]) {
    int max = arr[0];
    for (int i = 1; i < TAM; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

// Encontrar mínimo
int minimo(int arr[]) {
    int min = arr[0];
    for (int i = 1; i < TAM; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

// Calcular promedio
float promedio(int arr[]) {
    int suma = 0;
    for (int i = 0; i < TAM; i++) {
        suma += arr[i];
    }
    return (float)suma / TAM;
}

int main() {
    int arreglo[TAM];

    llenarArreglo(arreglo);
    mostrar(arreglo);

    cout << "Maximo: " << maximo(arreglo) << endl;
    cout << "Minimo: " << minimo(arreglo) << endl;
    cout << "Promedio: " << promedio(arreglo) << endl;

    return 0;
}
