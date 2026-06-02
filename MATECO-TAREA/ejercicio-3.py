def multiplicacion_sumas_sucesivas(a, b):
    # Inicializamos el acumulador que contendrá el resultado del producto
    producto = 0
    
    # Inicializamos el contador que controlará las iteraciones
    iteracion = 0
    
    # El valor de 'b' actúa como el límite dinámico. 
    # Evaluamos la condición sin modificar la variable 'b' en ningún momento.
    while iteracion < b:
        producto += a       # Sumamos 'a' de forma sucesiva
        iteracion += 1      # Incrementamos el contador de vueltas
        
    return producto

# --- Zona de prueba ---
if __name__ == "__main__":
    try:
        num_A = int(input("Introduce el primer entero positivo (A): "))
        num_B = int(input("Introduce el segundo entero positivo (B): "))
        
        if num_A < 0 or num_B < 0:
            print("Por favor, introduce solo números enteros no negativos.")
        else:
            resultado = multiplicacion_sumas_sucesivas(num_A, num_B)
            print(f"El resultado de multiplicar {num_A} x {num_B} mediante sumas sucesivas es: {resultado}")
    except ValueError:
        print("Error: Por favor, introduce un número entero válido.")