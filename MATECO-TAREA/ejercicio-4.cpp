#include <iostream>
#include <cmath> // Para usar std::abs

int mcd_euclides(int a, int b) {
    // Trabajamos con valores absolutos para asegurar compatibilidad con negativos
    a = std::abs(a);
    b = std::abs(b);
    
    // El bucle se repite hasta que el residuo (b) se vuelva cero
    while (b > 0) {
        // Objetivo algorítmico: Dependencia mutua mediante variable temporal
        int temporal = b; // Guardamos el valor actual de 'b' antes de que cambie
        b = a % b;        // El nuevo valor de 'b' es el residuo de la división (a mod b)
        a = temporal;     // El nuevo valor de 'a' toma el viejo valor de 'b'
    }
    
    // Cuando 'b' llega a 0, el MCD queda almacenado en 'a'
    return a;
}

int main() {
    int num_1, num_2;
    
    std::cout << "Introduce el primer numero entero: ";
    if (std::cin >> num_1) {
        std::cout << "Introduce el segundo numero entero: ";
        if (std::cin >> num_2) {
            
            int resultado = mcd_euclides(num_1, num_2);
            std::cout << "El Maximo Comun Divisor (MCD) entre " << num_1 
                      << " y " << num_2 << " es: " << resultado << std::endl;
                      
        }
    } else {
        std::cout << "Error: Por favor, introduce numeros enteros validos." << std::endl;
    }
    
    return 0;
}