def raiz_newton_raphson(s):
    # En Python, el manejo de errores matemáticos se hace lanzando un ValueError
    if s < 0:
        raise ValueError("Error: Raíz imaginaria (el número debe ser no negativo).")
    if s == 0:
        return 0.0
    
    # Estimación inicial (comenzamos en la mitad del número)
    aproximacion = s / 2.0
    
    # Límite de error aceptable (épsilon ε)
    tolerancia = 1e-7
    
    # Variable para evaluar el criterio de parada (inicializada con un valor alto)
    diferencia = s
    
    # Objetivo algorítmico: Bucle controlado por convergencia numérica (umbral de tolerancia)
    while diferencia > tolerancia:
        anterior = aproximacion
        
        # Fórmula de recurrencia de Newton-Raphson para f(x) = x² - S:
        # x_{n+1} = 0.5 * (x_n + S / x_n)
        aproximacion = 0.5 * (anterior + (s / anterior))
        
        # Calculamos el valor absoluto del cambio para verificar la estabilidad de los decimales
        diferencia = abs(aproximacion - anterior)
        
    return aproximacion

# --- Zona de prueba ---
if __name__ == "__main__":
    try:
        # Prueba con el valor 25 (debe imprimir 5.0)
        numero = 25
        resultado = raiz_newton_raphson(numero)
        print(f"La raíz cuadrada aproximada de {numero} es: {resultado}")
        
        # Prueba adicional para verificar la precisión con un número flotante
        numero_dos = 2.0
        print(f"La raíz cuadrada aproximada de {numero_dos} es: {raiz_newton_raphson(numero_dos)}")
        
    except ValueError as e:
        print(e)