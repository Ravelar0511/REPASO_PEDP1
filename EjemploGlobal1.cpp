#include <iostream>  // Librería estándar de entrada y salida
using namespace std;

// Definimos una estructura llamada "Contacto" para almacenar los datos de cada persona
struct Contacto {
    string nombre;    // Almacena el nombre del contacto
    string telefono;  // Almacena el número de teléfono
    string email;     // Almacena el correo electrónico
};

// Definimos una constante que indica el número máximo de contactos en la agenda
const int contactos_maximos = 100;

// Creamos un array estático para almacenar los contactos
Contacto agenda[contactos_maximos];

// Variable que mantiene la cuenta de cuántos contactos hay actualmente en la agenda
int totalContactos = 0;

/*
 * Función: mostrarAgenda
 * Parámetros: 
 *   agenda[] -> el array de contactos
 *   n -> cantidad de contactos actualmente en la agenda
 * Descripción: Muestra todos los contactos almacenados en la agenda.
 */
void mostrarAgenda(Contacto agenda[], int n){
    cout << "------ Agenda de contactos ------\n";

    if(n == 0){  // Verificamos si la agenda está vacía
        cout << "No hay contactos en la agenda.\n";
        return;   // Salimos de la función porque no hay nada que mostrar
    }

    // Recorremos todos los contactos existentes
    for(int i = 0; i < n; i++){
        cout << "Contacto #" << i+1 << ":\n";       // Mostramos el número de contacto
        cout << "Nombre: " << agenda[i].nombre << endl;
        cout << "Telefono: " << agenda[i].telefono << endl;
        cout << "Email: " << agenda[i].email << endl;
        cout << "------------------------------\n"; // Separador visual
    }
}

/*
 * Función: agregarContacto
 * Parámetros: 
 *   agenda[] -> el array de contactos
 *   n -> cantidad actual de contactos
 * Descripción: Permite al usuario agregar un nuevo contacto. Retorna el nuevo total de contactos.
 */
int agregarContacto(Contacto agenda[], int n){
    if(n >= contactos_maximos){ // Verificamos si la agenda ya está llena
        cout << "La agenda está llena, no se puede agregar más contactos.\n";
        return n; // Retornamos el mismo total
    }

    Contacto nuevo_contacto;

    // Solicitamos al usuario los datos del contacto
    cout << "Ingrese el nombre: ";
    getline(cin >> ws, nuevo_contacto.nombre); // >> ws elimina posibles espacios sobrantes
    cout << "Ingrese el telefono: ";
    getline(cin, nuevo_contacto.telefono);
    cout << "Ingrese el email: ";
    getline(cin, nuevo_contacto.email);

    // Guardamos el contacto en la posición siguiente disponible del array
    agenda[n] = nuevo_contacto;
    cout << "Contacto agregado correctamente.\n";

    return n + 1; // Retornamos el nuevo total de contactos
}

/*
 * Función: buscarContacto
 * Parámetros:
 *   agenda[] -> el array de contactos
 *   n -> cantidad de contactos
 *   nombre -> nombre del contacto a buscar
 * Descripción: Busca un contacto por nombre y retorna su posición. Retorna -1 si no se encuentra.
 */
int buscarContacto(Contacto agenda[], int n, string nombre){
    for(int i = 0; i < n; i++){
        if(agenda[i].nombre == nombre){ // Si encontramos el contacto
            return i; // Retornamos la posición
        }
    }
    return -1; // Si no se encontró, retornamos -1
}

/*
 * Función: editarContacto
 * Parámetros:
 *   agenda[] -> el array de contactos
 *   n -> cantidad de contactos
 * Descripción: Permite al usuario editar el teléfono de un contacto existente.
 */
void editarContacto(Contacto agenda[], int n){
    string nombre;
    cout << "Ingrese el nombre del contacto a editar: ";
    getline(cin >> ws, nombre);

    int pos = buscarContacto(agenda, n, nombre); // Buscamos la posición del contacto

    if(pos == -1){ // Si no se encuentra
        cout << "No se ha encontrado el contacto a editar.\n";
        return;
    }

    // Mostramos el contacto que se va a editar
    cout << "Editando contacto: " << agenda[pos].nombre << endl;

    // Solicitamos al usuario el nuevo teléfono
    cout << "Ingrese el nuevo telefono: ";
    getline(cin, agenda[pos].telefono);

    cout << "Contacto actualizado correctamente.\n";
}

/*
 * Función: eliminarContacto
 * Parámetros:
 *   agenda[] -> el array de contactos
 *   n -> cantidad de contactos
 * Descripción: Permite eliminar un contacto y retorna el nuevo total de contactos.
 */
int eliminarContacto(Contacto agenda[], int n){
    string nombre;
    cout << "Ingrese el nombre del contacto a eliminar: ";
    getline(cin >> ws, nombre);

    int pos = buscarContacto(agenda, n, nombre);

    if(pos == -1){ // Si no se encuentra el contacto
        cout << "No se ha encontrado el contacto.\n";
        return n; // No se cambia el total de contactos
    }

    // Movemos todos los contactos posteriores una posición hacia atrás
    for(int i = pos; i < n - 1; i++){
        agenda[i] = agenda[i + 1];
    }

    cout << "Contacto eliminado correctamente.\n";
    return n - 1; // Retornamos el nuevo total de contactos
}

/*
 * Función: mostrarEncontrado
 * Parámetros:
 *   agenda[] -> el array de contactos
 *   n -> cantidad de contactos
 * Descripción: Muestra un contacto específico por nombre.
 */
void mostrarEncontrado(Contacto agenda[], int n){
    string nombre;
    cout << "Ingrese el nombre del contacto a mostrar: ";
    getline(cin >> ws, nombre);

    int pos = buscarContacto(agenda, n, nombre);

    if(pos == -1){
        cout << "No se ha encontrado el contacto.\n";
        return;
    }

    // Mostramos los datos del contacto encontrado
    cout << "Contacto encontrado en la posicion: " << pos << endl;
    cout << "Nombre: " << agenda[pos].nombre << endl;
    cout << "Telefono: " << agenda[pos].telefono << endl;
    cout << "Email: " << agenda[pos].email << endl;
}

/*
 * Función: mostrarMenu
 * Descripción: Muestra el menú principal de opciones al usuario.
 */
void mostrarMenu(){
    cout << "\n------ MENU ------\n";
    cout << "1. Mostrar agenda completa\n";
    cout << "2. Agregar contacto nuevo\n";
    cout << "3. Mostrar contacto encontrado\n";
    cout << "4. Editar un contacto\n";
    cout << "5. Eliminar un contacto\n";
    cout << "6. Salir\n";
    cout << "Seleccione una opcion: ";
}

/*
 * Función: ejecutarAgenda
 * Descripción: Ejecuta el flujo principal del programa, manejando la interacción con el usuario.
 */
void ejecutarAgenda(){
    int opcion;
    do{
        mostrarMenu();
        cin >> opcion;

        switch(opcion){
            case 1: 
                mostrarAgenda(agenda, totalContactos);
                break;
            case 2: 
                totalContactos = agregarContacto(agenda, totalContactos);
                break;
            case 3: 
                mostrarEncontrado(agenda, totalContactos);
                break;
            case 4:
                editarContacto(agenda, totalContactos);
                break;
            case 5:
                totalContactos = eliminarContacto(agenda, totalContactos);
                break;
            case 6:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opcion no valida. Intente de nuevo.\n";
        }
    } while(opcion != 6); // Repetir hasta que el usuario elija salir
}

// Función principal
int main(){
    ejecutarAgenda(); // Llamamos al menú principal
    return 0;
}
