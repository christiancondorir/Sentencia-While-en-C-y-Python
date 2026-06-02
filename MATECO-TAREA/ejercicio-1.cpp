#include <iostream>

int sumatoria_naturales(int n) {
    // Inicializamos el acumulador (donde se irá sumando todo)
    int suma_acumulada = 0;
    
    // Inicializamos el contador (el número actual que se va a agregar)
    int contador = 1;
    
    // El bucle se repite mientras el contador no supere a N
    while (contador <= n) {
        suma_acumulada += contador;  // Agregamos el valor actual al acumulador
        contador++;                  // Incrementamos el contador en 1
    }
    
    return suma_acumulada;
}

int main() {
    int n;
    
    std::cout << "Introduce un numero entero positivo (N): ";
    if (std::cin >> n) {
        if (n < 0) {
            std::cout << "Por favor, introduce un numero mayor o igual a cero." << std::endl;
        } else {
            int resultado = sumatoria_naturales(n);
            std::cout << "La sumatoria de los primeros " << n 
                      << " numeros naturales es: " << resultado << std::endl;
        }
    } else {
        std::cout << "Error: Debes ingresar un numero entero valido." << std::endl;
    }
    
    return 0;
}