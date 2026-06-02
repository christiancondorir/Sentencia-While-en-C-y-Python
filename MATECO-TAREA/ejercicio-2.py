def contar_digitos(numero):
    # Manejamos el caso especial del número 0, que tiene 1 dígito
    if numero == 0:
        return 1
    
    # Trabajamos con el valor absoluto para admitir números negativos
    n = abs(numero)
    
    # Inicializamos el contador de dígitos (acumulador)
    contador_digitos = 0
    
    # El bucle se ejecuta mientras el número sea mayor que cero
    while n > 0:
        # Modificación de la variable de control mediante división entera (// 10)
        # Esto elimina el último dígito del número en cada iteración
        n = n // 10  
        
        # Incrementamos el contador de cifras
        contador_digitos += 1
        
    return contador_digitos

# --- Zona de prueba ---
if __name__ == "__main__":
    try:
        entrada = int(input("Introduce un número entero: "))
        resultado = contar_digitos(entrada)
        print(f"El número {entrada} tiene {resultado} dígito(s).")
    except ValueError:
        print("Error: Por favor, introduce un número entero válido.")