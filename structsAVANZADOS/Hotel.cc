#include <iostream> // Incluye la biblioteca para la entrada y salida de datos (como cout y cin).
#include <vector>   // Incluye la biblioteca para usar el tipo de dato vector, que es un arreglo dinámico.
#include <string>   // Incluye la biblioteca para usar el tipo de dato string.

using namespace std; // Usa el espacio de nombres estándar para evitar escribir 'std::' repetidamente.

// --- Estructura para la Reserva ---
// Define una plantilla (molde) para almacenar la información de una reserva.
struct reserva
{
    int codigo;           // Código único de la reserva.
    string nombre_cliente;    // Nombre del cliente.
    int tipo_habitacion;  // Tipo de habitación (1: Estándar, 2: Deluxe, 3: Suite).
    int cantidad_noches;  // Número de noches de la estadía.
    int tarifa_noches;    // Costo por noche, asignado según el tipo de habitación.
    int monto_extras;     // Costos adicionales (ej. servicio a la habitación).
    int total_pagar;      // Total final de la reserva.
};

// --- Función para Mostrar los Datos de una Reserva ---
// Muestra los detalles de una reserva en la consola.
// El parámetro 'const reserva &r' asegura que se pase por referencia (eficiente) y no se modifique.
void MostrarDatos(const reserva &r)
{
    cout << "\n--- Detalle de Reserva ---\n";
    cout << "Codigo: " << r.codigo << endl;
    cout << "Nombre: " << r.nombre_cliente << endl;
    cout << "Tipo de habitacion: " << r.tipo_habitacion << endl;
    cout << "Cantidad de noches: " << r.cantidad_noches << endl;
    cout << "Tarifa por noche: $" << r.tarifa_noches << endl;
    cout << "Montos extras: $" << r.monto_extras << endl;
    cout << "Total a pagar: $" << r.total_pagar << endl;
}

// --- Función para Calcular el Total ---
// Calcula el costo total de una reserva basándose en las noches y extras.
// El parámetro 'const reserva &r' también es una referencia constante por eficiencia.
int CalcularTotal(const reserva &r)
{
    return (r.tarifa_noches * r.cantidad_noches) + r.monto_extras;
}

// --- Función para Solicitar y Almacenar Datos ---
// Recopila los datos de N reservas y los guarda en un vector.
// El parámetro 'cantidad_reservas' determina cuántas veces se repetirá el proceso.
vector<reserva> solicitarDatos(int cantidad_reservas)
{
    reserva temp;                // Variable temporal para guardar los datos de cada reserva.
    vector<reserva> Re;          // Vector que almacenará todas las reservas creadas.

    // Bucle para iterar y solicitar datos la cantidad de veces especificada.
    for (int i = 0; i < cantidad_reservas; i++)
    {
        cout << "\nReserva #" << i + 1 << endl;

        cout << "Ingrese el codigo de reserva: ";
        cin >> temp.codigo;

        cout << "Ingrese el nombre del cliente: ";
        cin.ignore();                       // Limpia el búfer de entrada antes de leer una línea completa.
        getline(cin, temp.nombre_cliente);  // Lee la línea completa para incluir espacios en el nombre.

        cout << "Ingrese el tipo de habitacion:\n";
        cout << "1 - Estandar ($100)\n";
        cout << "2 - Deluxe ($150)\n";
        cout << "3 - Suite ($250)\n";
        cin >> temp.tipo_habitacion;

        // Estructura de control para asignar la tarifa por noche según el tipo de habitación.
        switch (temp.tipo_habitacion)
        {
        case 1:
            temp.tarifa_noches = 100;
            break;
        case 2:
            temp.tarifa_noches = 150;
            break;
        case 3:
            temp.tarifa_noches = 250;
            break;
        default: // En caso de que el usuario ingrese un tipo no válido.
            cout << "Tipo invalido. Se asignara tarifa estandar.\n";
            temp.tipo_habitacion = 1;
            temp.tarifa_noches = 100;
            break;
        }

        cout << "Ingrese la cantidad de noches: ";
        cin >> temp.cantidad_noches;

        cout << "Ingrese el monto de extras si es que lo hay, de no haber declare 0: ";
        cin >> temp.monto_extras;

        // Llama a la función CalcularTotal y guarda el resultado.
        temp.total_pagar = CalcularTotal(temp);

        // Añade la reserva temporal al final del vector.
        Re.push_back(temp);
    }
    return Re; // Devuelve el vector completo de reservas.
}

// --- Función Principal (main) ---
// El punto de entrada del programa.
int main()
{
    int cantidad;
    cout << "Ingrese la cantidad de reservas: ";
    cin >> cantidad;

    // Llama a la función solicitarDatos para obtener el vector de reservas.
    vector<reserva> reservas = solicitarDatos(cantidad);

    // Bucle para recorrer el vector y mostrar los datos de cada reserva.
    for (const auto &r : reservas)
    {
        MostrarDatos(r);
    }

    return 0; // El programa finaliza exitosamente.
}