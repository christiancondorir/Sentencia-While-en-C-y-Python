 def sumatoria_naturales(n):
    # Inicializamos el acumulador (donde se guardará la suma total)
    suma_acumulada = 0
    
    # Inicializamos el contador (el número actual que vamos a sumar)
    contador = 1
    
    # El bucle se ejecutará mientras el contador sea menor o igual a N
    while contador <= n:
        suma_acumulada += contador  # Sumamos el valor actual al acumulador
        contador += 1               # Incrementamos el contador para pasar al siguiente número
        
    return suma_acumulada

# --- Zona de prueba ---
if __name__ == "__main__":
    try:
        n = int(input("Introduce un número entero positivo (N): "))
        if n < 0:
            print("Por favor, introduce un número mayor o igual a zero.")
        else:
            resultado = sumatoria_naturales(n)
            print(f"La sumatoria de los primeros {n} números naturales es: {resultado}")
    except ValueError:
        print("Error: Debes ingresar un número entero válido.")