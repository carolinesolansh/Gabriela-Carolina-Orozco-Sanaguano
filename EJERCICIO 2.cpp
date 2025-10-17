/*
Escriba un programa que calcule el impuesto de un producto basado en su precio y categoría, utilizando operadores ternarios. 
1. El programa debe solicitar al usuario ingresar el precio del producto y su categoría, donde las categorías son: 
  "Electrónica" (se aplica un 20% de impuesto). 
  "Ropa" (se aplica un 10% de impuesto). 
  "Alimentos" (se aplica un 5% de impuesto). 
2. Si el precio es mayor a 1000, se aplica un descuento del 10% sobre el precio original antes de calcular el impuesto. 
3. Usa operadores ternarios para: 
  Determinar el impuesto según la categoría. 
  Aplicar el descuento si el precio es mayor a 1000. 
  Calcular el precio final después de aplicar impuestos y descuentos.
*/

#include <iostream>
#include <string>
#include <iomanip>  // Para mostrar decimales fijos
#include <limits>   // Para validar entrada del usuario
using namespace std;

int main() {
    double precioOriginal;      // Precio inicial del producto
    string categoria;           // Categoría del producto
    double tasaImpuesto;        // Tasa del impuesto según la categoría
    double precioConDescuento;  // Precio tras aplicar descuento si corresponde
    double precioFinal;         // Precio total final

    cout << "--- Cálculo de Impuesto y Precio Final ---" << endl;

    //1. Solicitar el precio del producto con validacion
    cout << "Ingrese el precio del producto: $";
    while (!(cin >> precioOriginal) || precioOriginal <= 0) {
        cout << "Entrada no válida. Ingrese un número positivo: $";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // 2. Solicitar la categoria del producto
    cout << "Ingrese la categoría (Electronica, Ropa, Alimentos): ";
    cin >> categoria;

    // --- Aplicación de operadores ternarios anidados ---

    // A. Determinar la tasa de impuesto según la categoría
    // 1er caso: Electrónica → 20%
    // 2do caso: Ropa → 10%
    // 3er caso: Alimentos → 5%
    // Si no coincide con ninguna, aplica 0%
    string cat = categoria;
    for (char &c : cat) c = tolower(c); // Convierte el texto a minúsculas

    tasaImpuesto = (cat == "electronica") ? 0.20 :
                   (cat == "ropa")        ? 0.10 :
                   (cat == "alimentos")   ? 0.05 : 0.00;

    // B. Aplicar descuento si el precio es mayor a 1000
    // Si el precio > 1000, se aplica un 10% de descuento
    precioConDescuento = (precioOriginal > 1000.0) ? (precioOriginal * 0.90) : precioOriginal;

    // C. Calcular el precio final tras impuestos y descuentos
    precioFinal = precioConDescuento * (1 + tasaImpuesto);

    // --- Mostrar resultados ---
    cout << fixed << setprecision(2); // Mostrar 2 decimales
    cout << "\n--- Resumen de Compra ---" << endl;
    cout << "Precio Original: $" << precioOriginal << endl;
    cout << "Categoría: " << categoria << endl;
    cout << "Tasa de Impuesto Aplicada: " << (tasaImpuesto * 100) << "%" << endl;
    cout << "Descuento Aplicado (10%): " 
         << ((precioOriginal > 1000.0) ? "Sí" : "No") << endl; // Ternario para mostrar mensaje
    cout << "Precio Después del Descuento: $" << precioConDescuento << endl;
    cout << "Precio Final con Impuesto: $" << precioFinal << endl;

    return 0;
}