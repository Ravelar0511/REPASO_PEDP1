#include <iostream>
using namespace std;

// Función para calcular la longitud de una cadena (sin usar <cstring>)
int longitud(char cadena[]) {
    int i = 0;
    while (cadena[i] != '\0') {
        i++;
    }
    return i;
}

// Convertir letra a minúscula
char aMinuscula(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + 32;
    return c;
}

// Convertir letra a mayúscula
char aMayuscula(char c) {
    if (c >= 'a' && c <= 'z')
        return c - 32;
    return c;
}

// Verificar si es letra
bool esLetra(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
}

// Verificar si es palíndromo
bool esPalindromo(char cadena[]) {
    int i = 0;
    int j = longitud(cadena) - 1;

    while (i < j) {
        // Ignorar espacios
        while (i < j && cadena[i] == ' ') i++;
        while (i < j && cadena[j] == ' ') j--;

        if (aMinuscula(cadena[i]) != aMinuscula(cadena[j])) {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

// Convertir toda la cadena a mayúsculas
void convertirMayusculas(char cadena[]) {
    for (int i = 0; cadena[i] != '\0'; i++) {
        cadena[i] = aMayuscula(cadena[i]);
    }
}

// Contar vocales y consonantes
void contarVocalesConsonantes(char cadena[], int &vocales, int &consonantes) {
    vocales = 0;
    consonantes = 0;
    for (int i = 0; cadena[i] != '\0'; i++) {
        char c = aMinuscula(cadena[i]);
        if (esLetra(c)) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vocales++;
            else
                consonantes++;
        }
    }
}

int main() {
    const int TAM = 100;
    char cadena[TAM];

    cout << "Ingrese una cadena: ";
    cin.getline(cadena, TAM);

    // Palíndromo
    if (esPalindromo(cadena))
        cout << "\nLa cadena ES un palindromo." << endl;
    else
        cout << "\nLa cadena NO es un palindromo." << endl;

    // Mayúsculas
    convertirMayusculas(cadena);
    cout << "Cadena en mayusculas: " << cadena << endl;

    // Vocales y consonantes
    int vocales, consonantes;
    contarVocalesConsonantes(cadena, vocales, consonantes);
    cout << "Cantidad de vocales: " << vocales << endl;
    cout << "Cantidad de consonantes: " << consonantes << endl;

    return 0;
}
