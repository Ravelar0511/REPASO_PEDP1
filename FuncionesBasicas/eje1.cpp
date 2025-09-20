#include <iostream>  // Incluye la librería para poder usar cout y cin

using namespace std; // Permite usar cout, endl, etc., sin escribir std:: cada vez

// Función que suma dos enteros
int sum(int a, int b){
    int result = a + b; // Se guarda la suma de a y b en result
    return result;      // Se devuelve el resultado
}

// Función que suma dos números de punto flotante (double)
// Esto es un ejemplo de "sobrecarga de funciones" (mismo nombre, distinto tipo de parámetros)
double sum(double a, double b){
    double result = a + b; // Se guarda la suma de a y b en result
    return result;         // Se devuelve el resultado
}

int main (){
    // Se llama a la función sum para dos números decimales.
    // Como son decimales, se llama automáticamente a la versión que recibe doubles.
    auto result = sum(2.4, 3.7868);

    // Se llama a la función sum para dos números enteros.
    // Se llama a la versión que recibe int.
    auto result2 = sum(2, 3);

    // Se imprime el resultado de la suma de doubles
    cout << result << endl;

    // Se imprime el resultado de la suma de enteros
    cout << result2 << endl;

    return 0; // Finaliza el programa
}
