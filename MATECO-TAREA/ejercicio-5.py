def decimal_a_binario(n):
    # Caso base: si el número es cero, su representación binaria es "0"
    if n == 0:
        return "0"
    
    binario = ""
    
    # Mientras el número sea mayor a cero, extraemos su paridad (residuos)
    while n > 0:
        residuo = n % 2
        
        # Objetivo algorítmico: Construcción inversa de la cadena.
        # Concatenamos el residuo AL PRINCIPIO de la cadena para que los bits 
        # con mayor peso matemático (los últimos obtenidos) queden a la izquierda.
        binario = str(residuo) + binario
        
        # División entera para reducir el número en la siguiente iteración
        n = n // 2
        
    return binario

# --- Zona de prueba ---
if __name__ == "__main__":
    # Prueba con el valor 13 (debe imprimir 1101)
    numero = 13
    resultado = decimal_a_binario(numero)
    print(f"El número {numero} en binario es: {resultado}")