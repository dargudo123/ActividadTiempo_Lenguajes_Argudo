import random

pares = 0
impares = 0

for i in range(500):
    valor = random.randint(50, 100)  # Número entre 50 y 100
    print(f"Valor #{i+1}: {valor}")
    
    if valor % 2 == 0:
        pares += 1
    else:
        impares += 1

print("\nResultados finales:")
print("Cantidad de valores pares:", pares)
print("Cantidad de valores impares:", impares)