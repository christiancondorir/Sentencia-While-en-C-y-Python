def mcd_euclides(a, b):
    # Trabajamos con valores absolutos para asegurar compatibilidad con negativos
    a, b = abs(a), abs(b)
    
    # El bucle se repite hasta que el residuo (b) se vuelva cero
    while b > 0:
        # Dependencia mutua: 
        # El nuevo valor de 'a' toma el valor actual de 'b'
        # El nuevo valor de 'b' toma el residuo de la división entera (a % b)
        a, b = b, a % b
        
    # Cuando 'b' llega a 0, el MCD queda almacenado en 'a'
    return a

# --- Zona de prueba ---
if __name__ == "__main__":
    try:
        num_1 = int(input("Introduce el primer número entero: "))
        num_2 = int(input("Introduce el segundo número entero: "))
        
        resultado = mcd_euclides(num_1, num_2)
        print(f"El Máximo Común Divisor (MCD) entre {num_1} y {num_2} es: {resultado}")
    except ValueError:
        print("Error: Por favor, introduce números enteros válidos.")