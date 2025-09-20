#include <iostream>   // Librería para usar cout
#include <functional> // Librería para usar std::function

using namespace std;

// Función que suma dos enteros
int sum(int a, int b){
    int result = a + b; // Guarda la suma de a y b
    return result;      // Devuelve el resultado
}

int main (){
    int a = 5; // Declaramos una variable 'a', aunque no se usa directamente

    // Creamos un objeto 'f' que puede almacenar cualquier función que reciba dos ints y devuelva un int
    function<int(int,int)> f = sum;

    // Llamamos a la función 'sum' a través del objeto 'f'
    int result = f(2,3); 
    cout << result << endl; // Imprime 5 (2 + 3)

    // Ahora asignamos una función lambda a 'f'. Esta lambda multiplica los dos números
    f = [](int a, int b){
        return a * b;
    };

    int result2 = f(2,3);
    cout << result2 << endl; // Imprime 6 (2 * 3)

    // Declaramos una variable 'n' que se usará dentro de una lambda
    int n = 5;

    // Creamos otra lambda que "captura" la variable n por valor
    // La lambda recibe un solo parámetro 'a' y le suma 'n'
    auto sumarN = [n](int a){
        return a + n;
    };

    cout << sumarN(20) << endl; // Imprime 25 (20 + 5)

    return 0; // Fin del programa
}
