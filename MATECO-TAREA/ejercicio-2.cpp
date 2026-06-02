#include <iostream>
#include <cmath> // Para usar std::abs

int contar_digitos(int numero) {
    // Caso especial: el número 0 tiene exactamente 1 dígito
    if (numero == 0) {
        return 1;
    }
    
    // Trabajamos con el valor absoluto para soportar números negativos
    // Usamos la variable 'n' como nuestra variable de control
    int n = std::abs(numero);
    int contador_digitos = 0;
    
    // El bucle se ejecuta mientras el número sea mayor que cero
    while (n > 0) {
        // Modificación divisiva: la división entera entre 10 elimina la última cifra
        n = n / 10; 
        
        // Incrementamos el contador de cifras
        contador_digitos++;
    }
    
    return contador_digitos;
}

int main() {
    int entrada;
    
    std::cout << "Introduce un numero entero: ";
    if (std::cin >> entrada) {
        int resultado = contar_digitos(entrada);
        std::cout << "El numero " << entrada << " tiene " << resultado << " digito(s)." << std::endl;
    } else {
        std::cout << "Error: Por favor, introduce un numero entero valido." << std::endl;
    }
    
    return 0;
}