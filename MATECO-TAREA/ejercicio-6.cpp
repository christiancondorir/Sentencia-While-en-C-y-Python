#include <iostream>

int conjetura_collatz(int n) {
    int pasos = 0;
    
    // La condición de parada matemática es alcanzar el valor estable de 1
    while (n > 1) {
        if (n % 2 == 0) {
            // Si es par, se reduce a la mitad mediante división entera
            n = n / 2;
        } else {
            // Si es impar, se escala y se vuelve par (3n + 1)
            n = 3 * n + 1;
        }
        pasos++; // Contamos la mutación de la variable en cada iteración
    }
    
    return pasos;
}

int main() {
    int numero = 6;
    
    // Secuencia para 6: 6 -> 3 -> 10 -> 5 -> 16 -> 8 -> 4 -> 2 -> 1
    int resultado_pasos = conjetura_collatz(numero);
    
    std::cout << "Para el numero " << numero << " la secuencia toma: " 
              << resultado_pasos << " pasos." << std::endl;
              
    return 0;
}