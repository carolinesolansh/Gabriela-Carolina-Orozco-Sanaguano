/*
• Solicite al usuario una temperatura en grados Celsius (permitir decimales). 
• Verifica si la temperatura es válida (debe estar entre -100 y 100). Si no lo es, muestra un mensaje de error. 
• Convierte la temperatura a grados Fahrenheit con la fórmula: F = C * 9 / 5 + 32; 
• Clasifica la temperatura en Celsius usando operador ternario anidado: 
a. Menor a 0 °C: “Muy fría” 
b. Entre 0 °C y 15 °C: “Fría” 
c. Entre 15 °C y 30 °C: “Templada” 
d. Mayor a 30 °C: “Caliente” 
• Además, solicita una temperatura umbral de comparación, y usa expresiones lógicas y relacionales para determinar: 
a. ¿Es mayor que el umbral? 
b. ¿Es múltiplo de 5? o “No es múltiplo de 5”.
*/

#include <iostream>
#include <string>
#include <iomanip>  // Para demostrar decimales fijos
#include <limits>   // Para validar entrada del usuario

using namespace std;

int main() {
    double celsius;        // Temperatura en grados Celsius
    double fahrenheit;     // Temperatura en grados Fahrenheit
    string clasificacion;  // Clasificación de la temperatura
    double umbral;         // Temperatura umbral para comparación
    
    // Rango válido de temperatura
    const double MIN_TEMP = -100.0;
    const double MAX_TEMP = 100.0;

    cout << "--- ANALISIS DE TEMPERATURA ---" << endl;

    // Solicitar la temperatura en grados Celsius
    cout << "Ingrese la temperatura en grados Celsius (" << MIN_TEMP << " a " << MAX_TEMP << "): ";
    while (!(cin >> celsius)) {
        cout << "Entrada no valida. Ingrese un valor numerico: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Validar si la temperatura está dentro del rango permitido
    if (celsius < MIN_TEMP || celsius > MAX_TEMP) {
        cout << "\nERROR: Temperatura fuera del rango permitido (" 
             << MIN_TEMP << "°C a " << MAX_TEMP << "°C)." << endl;
        return 1;
    }

    // Conversión a grados Fahrenheit
    fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    // --- Clasificación con operadores ternarios anidados ---
    // Uso de operadores ternarios para determinar la categoría térmica
    // < 0°C → Muy fría | 0–15°C → Fría | 15–30°C → Templada | > 30°C → Caliente
    clasificacion = (celsius < 0.0) ? "Muy fria" :
                    (celsius <= 15.0) ? "Fria" :
                    (celsius <= 30.0) ? "Templada" :
                    "Caliente";

    // Solicitar temperatura umbral de comparación
    cout << "Ingrese una temperatura umbral para comparacion: ";
    while (!(cin >> umbral)) {
        cout << "Entrada no valida. Ingrese un valor numerico: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // --- Resultados ---
    cout << fixed << setprecision(2);
    cout << "\n--- RESULTADOS ---" << endl;
    cout << "Temperatura en Celsius: " << celsius << "°C" << endl;
    cout << "Temperatura en Fahrenheit: " << fahrenheit << "°F" << endl;
    cout << "Clasificacion: " << clasificacion << endl;

    // --- Comparaciones lógicas y relacionales ---
    // Verifica si la temperatura supera el umbral y si es múltiplo de 5
    cout << "\n--- COMPARACIONES ---" << endl;
    cout << "¿Es mayor que el umbral (" << umbral << "°C)? "
         << ((celsius > umbral) ? "Si" : "No") << endl;
    
    cout << "¿Es multiplo de 5 (parte entera)? "
         << ((static_cast<int>(celsius) % 5 == 0) ? "Si, es multiplo de 5" : "No es multiplo de 5") 
         << endl;

    return 0;
}