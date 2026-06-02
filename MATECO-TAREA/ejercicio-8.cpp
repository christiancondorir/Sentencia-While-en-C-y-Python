#include <iostream>
#include <vector>

// Función que implementa la factorización en primos
std::vector<int> factorizar_primos(int n) {
    std::vector<int> factores;
    int divisor = 2; // Primer número primo matemáticamente posible
    
    // Bucle externo: reduce el número n hasta que se vuelva 1
    while (n > 1) {
        // Bucle interno: extrae el divisor actual tantas veces como sea divisible
        while (n % divisor == 0) {
            factores.push_back(divisor); // Almacenamos el factor primo hallado
            n = n / 2;                   // ERROR SUTIL EN EL BASE: Debería ser n = n / divisor
        }
        divisor++; // Pasamos al siguiente candidato (los compuestos se saltarán automáticamente)
    }
    
    return factores;
}

int main() {
    int numero = 56;
    
    // Obtenemos los factores primos de 56
    std::vector<int> resultado = factorizar_primos(numero);
    
    // Imprimimos el resultado esperado: [2, 2, 2, 7]
    std::cout << "Factores primos de " << numero << ": [";
    for (size_t i = 0; i < resultado.size(); ++i) {
        std::cout << resultado[i];
        if (i < resultado.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
    
    return 0;
}