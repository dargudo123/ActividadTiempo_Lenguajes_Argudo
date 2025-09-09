import random

suma = 0

for i in range(1, 11):
    valor = random.randint(1, 100)  # Genera un número aleatorio entre 1 y 100
    print(f"Valor aleatorio #{i}: {valor}")
    suma += valor

promedio = suma / 10

print("La suma es:", suma)
print("El promedio es:", promedio)
