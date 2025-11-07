# Problema de Monedas

Algoritmo para encontrar el menor número que no se puede formar como suma de un conjunto de monedas.

## Descripción

Dado un conjunto de N monedas con diferentes valores, el programa encuentra el menor número entero positivo que **NO** se puede formar como suma de algunas de estas monedas.

## Problema

Si tenemos monedas con valores [1, 2, 4], podemos formar:
- 1 = 1
- 2 = 2  
- 3 = 1 + 2
- 4 = 4
- 5 = 1 + 4
- 6 = 2 + 4
- 7 = 1 + 2 + 4

El primer número que NO podemos formar es 8.

## Algoritmo

1. **Ordenar** las monedas en orden ascendente
2. **Inicializar** suma = 0 (representa el mayor número consecutivo formable)
3. **Para cada moneda**:
   - Si moneda ≤ suma + 1: podemos extender el rango
   - Si moneda > suma + 1: encontramos un hueco
4. **Respuesta**: suma + 1

## Lógica Clave

- Si podemos formar todos los números de 1 a `suma`
- Y tenemos una moneda de valor ≤ `suma + 1`
- Entonces podemos formar todos los números de 1 a `suma + valor_moneda`

## Implementación

```cpp
sort(arreglo.begin(), arreglo.end());
largo suma = 0;
int i = 1;

while(arreglo[i] <= (suma + 1) && i <= N) {
    suma += arreglo[i];
    i++;
}

cout << suma + 1;
```

## Ejemplo Paso a Paso

**Entrada**: [1, 1, 3, 4]
**Ordenado**: [1, 1, 3, 4]

1. suma = 0, moneda = 1: 1 ≤ 1, suma = 1
2. suma = 1, moneda = 1: 1 ≤ 2, suma = 2  
3. suma = 2, moneda = 3: 3 ≤ 3, suma = 5
4. suma = 5, moneda = 4: 4 ≤ 6, suma = 9

**Resultado**: 10 (primer número no formable)

## Complejidad

- **Tiempo**: O(N log N) - por el ordenamiento
- **Espacio**: O(N) - almacenar las monedas

## Casos Especiales

- Si la primera moneda > 1: respuesta = 1
- Si todas las monedas son consecutivas desde 1: respuesta = suma + 1
- Monedas duplicadas: se suman normalmente

## Compilación

```bash
g++ -o Monedas main.cpp -std=c++17
```

## Aplicaciones

- Problemas de cambio de monedas
- Análisis de cobertura de rangos
- Algoritmos greedy
- Programación dinámica (versión más compleja)