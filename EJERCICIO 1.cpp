/*
1. Escriba un programa que determine si una persona es apta para una  oferta de empleo, basada en sus años de experiencia y nivel educativo. 
1. El programa debe solicitar al usuario ingresar los años de experiencia y el nivel educativo (Primaria, Secundaria, Universitaria). 
2. Usa operadores ternarios para:  
 Si tiene al menos 5 años de experiencia y un nivel universitario, se aprueba la oferta.  
 Si tiene entre 3 y 5 años de experiencia y un nivel secundario, se aprueba la oferta. 
 Si tiene menos de 3 años de experiencia, no se aprueba la oferta. 
*/

#include <iostream>
#include <string>
#include <limits> // Permite validar entradas numéricas

using namespace std;

int main() {
    int experiencia;           // Variable para almacenar los años de experiencia
    string nivel;              // Variable para almacenar el nivel educativo
    string resultado;          // Variable para guardar el resultado final

    cout << "--- Verificación de Aptitud para Oferta de Empleo ---" << endl;

    // Solicitar años de experiencia con validación de entrada
    cout << "Ingrese los anios de experiencia: ";
    while (!(cin >> experiencia) || experiencia < 0) {
        cout << "Entrada no válida. Por favor, ingrese un número positivo: ";
        cin.clear(); // Limpia el estado de error
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Descarta entrada incorrecta
    }

    // Solicitar nivel educativo
    cout << "Ingrese el nivel educativo (Primaria, Secundaria, Universitaria): ";
    cin >> nivel;

    // --- Uso de operadores ternarios anidados para determinar aptitud ---
    // 1er caso: experiencia >= 5 y nivel Universitario → Aprobado
    // 2do caso: experiencia entre 3 y 5 y nivel Secundario → Aprobado
    // En cualquier otro caso → No aprobado

    resultado = (experiencia >= 5 && (nivel == "Universitaria" || nivel == "universitaria")) ?
                "Aprobado: cumple con experiencia alta y nivel universitario." :
                (experiencia >= 3 && experiencia < 5 && (nivel == "Secundaria" || nivel == "secundaria")) ?
                "Aprobado: cumple con experiencia media y nivel secundario." :
                "No aprobado: no cumple los requisitos.";

    // Mostrar el resultado final
    cout << "\n--- Resultado ---" << endl;
    cout << "Anios de Experiencia: " << experiencia << endl;
    cout << "Nivel Educativo: " << nivel << endl;
    cout << "Aptitud para la oferta: " << resultado << endl;

    return 0;
}