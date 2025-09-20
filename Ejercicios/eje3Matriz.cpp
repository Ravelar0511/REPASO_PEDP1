#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int N = 5;

// Función para llenar la matriz con números aleatorios dados por el usuario
void llenarMatriz(int matriz[N][N], int min, int max) {
    srand(time(0));
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            matriz[i][j] = min + rand() % (max - min + 1);
        }
    }
}

// Mostrar matriz
void mostrarMatriz(int matriz[N][N]) {
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
}

// Calcular suma de cada fila
void sumaFilas(int matriz[N][N]) {
    cout << "\nSuma de filas:" << endl;
    for(int i = 0; i < N; i++) {
        int suma = 0;
        for(int j = 0; j < N; j++) {
            suma += matriz[i][j];
        }
        cout << "Fila " << i << ": " << suma << endl;
    }
}

// Calcular suma de cada columna
void sumaColumnas(int matriz[N][N]) {
    cout << "\nSuma de columnas:" << endl;
    for(int j = 0; j < N; j++) {
        int suma = 0;
        for(int i = 0; i < N; i++) {
            suma += matriz[i][j];
        }
        cout << "Columna " << j << ": " << suma << endl;
    }
}

// Encontrar la fila con mayor suma
void filaMayorSuma(int matriz[N][N]) {
    int maxSuma = -1;
    int filaMax = -1;

    for(int i = 0; i < N; i++) {
        int suma = 0;
        for(int j = 0; j < N; j++) {
            suma += matriz[i][j];
        }
        if(suma > maxSuma) {
            maxSuma = suma;
            filaMax = i;
        }
    }

    cout << "\nLa fila con mayor suma es la fila " << filaMax 
         << " con una suma de " << maxSuma << endl;
}

// Transponer la matriz
void transponerMatriz(int matriz[N][N]) {
    cout << "\nMatriz transpuesta:" << endl;
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cout << matriz[j][i] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int matriz[N][N];
    int min, max;

    cout << "Ingrese el valor minimo de los numeros aleatorios: ";
    cin >> min;
    cout << "Ingrese el valor maximo de los numeros aleatorios: ";
    cin >> max;

    llenarMatriz(matriz, min, max);

    cout << "\nMatriz generada:\n";
    mostrarMatriz(matriz);

    sumaFilas(matriz);
    sumaColumnas(matriz);
    filaMayorSuma(matriz);
    transponerMatriz(matriz);

    return 0;
}
