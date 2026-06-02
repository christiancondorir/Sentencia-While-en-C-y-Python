#include <iostream>

int multiplicacion_sumas_sucesivas(int a, int b) {
    // Inicializamos el acumulador que contendrá el resultado del producto
    int producto = 0;
    
    // Inicializamos el contador que controlará las iteraciones del bucle
    int iteracion = 0;
    
    // El valor de 'b' actúa como el límite dinámico.
    // Evaluamos la condición en cada vuelta sin modificar la variable 'b'.
    while (iteracion < b) {
        producto += a;       // Sumamos 'a' al acumulador de forma sucesiva
        iteracion++;         // Incrementamos el contador de vueltas
    }
    
    return producto;
}

int main() {
    int num_A, num_B;
    
    std::cout << "Introduce el primer entero positivo (A): ";
    if (std::cin >> num_A) {
        std::cout << "Introduce el segundo entero positivo (B): ";
        if (std::cin >> num_B) {
            
            if (num_A < 0 || num_B < 0) {
                std::cout << "Por favor, introduce solo numeros enteros no negativos." << std::endl;
            } else {
                int resultado = multiplicacion_sumas_sucesivas(num_A, num_B);
                std::cout << "El resultado de multiplicar " << num_A << " x " << num_B 
                          << " mediante sumas sucesivas es: " << resultado << std::endl;
            }
            
        }
    } else {
        std::cout << "Error: Por favor, introduce un numero entero valido." << std::endl;
    }
    
    return 0;
}