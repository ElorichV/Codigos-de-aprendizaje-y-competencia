# ABCString

Problema de conteo de subcadenas que contienen al menos un carácter A, B y C.

## Descripción

Dada una cadena que contiene solo los caracteres 'A', 'B' y 'C', el programa cuenta el número de subcadenas que contienen al menos una ocurrencia de cada uno de estos tres caracteres.

## Algoritmo

1. Recorre la cadena de izquierda a derecha contando ocurrencias
2. Para cada posición, calcula el mínimo de las tres letras vistas hasta ahora
3. Usa un mapa para contar ocurrencias y evitar duplicados
4. Repite el proceso de derecha a izquierda
5. Suma los resultados de ambas direcciones

## Complejidad

- Tiempo: O(n)
- Espacio: O(n)

## Compilación

```bash
g++ -o ABCString main.cpp
```