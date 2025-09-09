import random

sucursales = [f"Sucursal {i+1}" for i in range(25)]
ventas = [random.randint(1000, 10000) for _ in range(25)]  # Ventas aleatorias

promedio = sum(ventas) / len(ventas)

print("Promedio de ventas:", promedio)
print("\nSucursales con ventas mayores al promedio:")
for i in range(25):
    if ventas[i] > promedio:
        print(f"{sucursales[i]}: {ventas[i]}")
