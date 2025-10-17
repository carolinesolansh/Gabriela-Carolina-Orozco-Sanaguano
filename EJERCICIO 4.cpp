/*
Escriba un programa que defina un número secreto fijo (por ejemplo, 7), o lo puede ingresar por teclado. 
El usuario tiene hasta 5 intentos para adivinar el número. 
Por cada intento: 
Se incrementa un contador de intentos. 
Se compara el número ingresado con el secreto: 
Si es igual: se imprime “¡Correcto! Lo lograste en X intentos” y el programa termina. 
  Si no: Usa un operador ternario para mostrar: 
  “Demasiado alto” si el número es mayor. 
  “Demasiado bajo” si es menor. 
  Si el usuario falla los 5 intentos, el programa muestra: “Lo siento, 
se agotaron los intentos. El número era X”.
*/

#include <iostream>
#include <limits>  // Para validar entradas del usuario y limpiar el buffer
using namespace std;

int main() {
    // Definición de constantes
    const int NUMERO_SECRETO = 8;  // Número secreto fijo
    const int MAX_INTENTOS = 5;    // Número máximo de intentos permitidos

    int intentoUsuario;    // Variable para almacenar la adivinanza del usuario
    bool adivinado = false; // Bandera que indica si el usuario acertó

    cout << "--- Juego de Adivinanza del Numero Secreto ---" << endl;
    cout << "Tienes " << MAX_INTENTOS << " intentos para adivinar el numero (entre 1 y 10)." << endl;

    // Bucle 'for' para controlar los intentos
    for (int i = 1; i <= MAX_INTENTOS; ++i) {
        cout << "\nIntento #" << i << ": Ingresa tu número: ";

        // Validación: asegurarse que el usuario ingrese un número entero
        while (!(cin >> intentoUsuario)) {
            cout << "Entrada no valida. Por favor, ingresa un número entero: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        // Comparación del número ingresado con el número secreto
        if (intentoUsuario == NUMERO_SECRETO) {
            // Si acierta, mostrar mensaje y terminar el juego
            cout << "\n¡Correcto! Lo lograste en " << i << " intento(s)." << endl;
            adivinado = true;
            break; // Sale del bucle for
        } else {
            // Operador ternario para dar pista: "Demasiado alto" o "Demasiado bajo"
            cout << ((intentoUsuario > NUMERO_SECRETO) ? "Demasiado alto." : "Demasiado bajo.") << endl;
        }
    }

    // Si el usuario no acierta después de todos los intentos
    if (!adivinado) {
        cout << "\nLo siento, se agotaron los " << MAX_INTENTOS 
             << " intentos. El número era " << NUMERO_SECRETO << "." << endl;
    }

    return 0;
}