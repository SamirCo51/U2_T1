#include <iostream>

using namespace std;

float calcularPromedio(int suma, int contador) // Verifica que el contador no sea cero para evitar una división indefinida
{
    if (contador == 0) {
        return 0;
    }
    return (float)suma / contador; // Conversión exacta
}

float calcularPromedio(float suma, int contador) // Vamos a verificar que el contador no sea cero
{
    if (contador == 0) {
        return 0.0;
    }
    return suma / contador; // Dividimos directamente
}

int main() 
{
    // Variables principales: acumulador de notas y contador de entradas.
    float suma = 0.0;
    int contador = 0;

    float nota; 
    char resp; 

    cout << "--- Calculadora de Promedio ---" << endl;

    // Bucle do-while para permitir al usuario ingresar múltiples notas
    // hasta que decida finalizar manualmente.
    do {
        cout << endl << "Escribe la nota: ";
        cin >> nota; 

        suma = suma + nota;   // Acumula la nota ingresada.
        contador = contador + 1; // Aumenta el número de notas registradas.

        cout << "Quieres meter otra nota? (s/n): ";
        cin >> resp;
        
    } while (resp == 's' || resp == 'S'); 

    // Validación final para asegurar que existan notas antes de calcular el promedio.
    if (contador > 0) 
    {
        // Llamada a la versión sobrecargada correspondiente según el tipo de dato.
        float promedio = calcularPromedio(suma, contador);

        cout << endl << "--- Resultados ---" << endl;
        cout << "Total de notas: " << contador << endl;
        cout << "Suma total: " << suma << endl;
        cout << "Promedio: " << promedio << endl;
        
    } 
    else 
    {
        cout << endl << "No se metieron notas." << endl;
    }
    
    return 0;
}
