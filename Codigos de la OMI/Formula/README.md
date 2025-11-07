# Fórmula

Problema de recursión que evalúa una fórmula matemática definida por casos.

## Descripción

Este programa implementa una función recursiva que evalúa una fórmula matemática basada en dos parámetros N y M, con diferentes casos según el valor de N.

## Definición de la Fórmula

La función `Formula(N, M)` se define recursivamente como:

```
Formula(N, M) = {
    -1 × Formula(N-2, M)     si N = 1
    2 + Formula(N-1, M)      si N ≥ 3  
    2 × M                    si N = 2
}
```

## Casos Base y Recursivos

### Caso N = 1
```cpp
if(N == 1) return -1 * Formula(N-2, M);
```
- Llama recursivamente con N-2 (es decir, N = -1)
- Multiplica el resultado por -1

### Caso N ≥ 3  
```cpp
if(N >= 3) return 2 + Formula(N-1, M);
```
- Suma 2 al resultado de Formula(N-1, M)
- Reduce N en 1 en cada llamada recursiva

### Caso N = 2 (Caso Base)
```cpp
if(N == 2) return 2 * M;
```
- Retorna directamente 2M
- Es el caso base principal

## Análisis de Comportamiento

### Para N ≥ 3:
La recursión sigue el patrón:
- Formula(N, M) = 2 + Formula(N-1, M)
- Formula(N-1, M) = 2 + Formula(N-2, M)
- ...
- Formula(3, M) = 2 + Formula(2, M)
- Formula(2, M) = 2M

**Resultado**: `2×(N-2) + 2M = 2N - 4 + 2M = 2(N + M - 2)`

### Para N = 1:
- Formula(1, M) = -1 × Formula(-1, M)
- Esto puede llevar a recursión infinita o comportamiento indefinido

### Para N ≤ 0:
- El comportamiento no está claramente definido en el código

## Entrada y Salida

### Entrada
Dos enteros N y M separados por espacio.

### Salida  
El resultado de evaluar Formula(N, M).

## Complejidad

- **Tiempo**: O(N) para N ≥ 2 (recursión lineal)
- **Espacio**: O(N) por la pila de recursión

## Ejemplo de Ejecución

**Para N = 5, M = 3**:
```
Formula(5, 3) = 2 + Formula(4, 3)
              = 2 + 2 + Formula(3, 3)  
              = 2 + 2 + 2 + Formula(2, 3)
              = 2 + 2 + 2 + 6
              = 12
```

**Verificación**: 2(5 + 3 - 2) = 2(6) = 12 ✓

## Optimización Posible

La recursión puede optimizarse a una fórmula directa:

```cpp
largo Formula(largo N, largo M) {
    if(N >= 2) return 2 * (N + M - 2);
    if(N == 1) return -2 * M;  // Asumiendo Formula(-1,M) = 2M
    // Manejar otros casos según sea necesario
}
```

## Compilación

```bash
g++ -o Formula main.cpp -std=c++17
```

## Notas

- Usa `unsigned long long` para manejar números grandes
- El caso N = 1 puede necesitar manejo especial según el contexto
- La recursión es elegante pero puede optimizarse para casos grandes

## Aplicaciones

- Evaluación de fórmulas recursivas
- Problemas de recurrencias matemáticas
- Análisis de patrones numéricos
- Introducción a programación dinámica