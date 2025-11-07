# Mochila del Ladrón

Problema de optimización que encuentra el valor máximo y mínimo posible en una variante del problema de la mochila.

## Descripción

Este problema es una variante simplificada del clásico problema de la mochila. Dado un arreglo de N elementos y un factor K, el programa calcula:
- El valor máximo posible: K × (elemento máximo)
- El valor mínimo posible: K × (elemento mínimo)

## Entrada

- **N**: Número de elementos en el arreglo
- **K**: Factor multiplicativo
- **N elementos**: Valores del arreglo

## Salida

Dos números separados por espacio:
1. Valor máximo posible
2. Valor mínimo posible

## Algoritmo

1. **Lectura**: Leer N, K y los N elementos del arreglo
2. **Búsqueda**: Encontrar el elemento máximo y mínimo
3. **Cálculo**: Multiplicar cada uno por K
4. **Salida**: Imprimir ambos resultados

## Implementación

```cpp
// Encontrar máximo y mínimo
int maximo = *max_element(Arreglo.begin(), Arreglo.end());
int minimo = *min_element(Arreglo.begin(), Arreglo.end());

// Calcular resultados
cout << K * maximo << " " << K * minimo;
```

## Complejidad

- **Tiempo**: O(N) - recorrer el arreglo una vez
- **Espacio**: O(N) - almacenar el arreglo

## Ejemplo

```
Entrada:
5 3
2 7 1 9 4

Salida:
27 3
```

**Explicación**:
- Máximo elemento: 9, resultado: 3 × 9 = 27
- Mínimo elemento: 1, resultado: 3 × 1 = 3

## Funciones STL Utilizadas

- `max_element()`: Encuentra el elemento máximo en un rango
- `min_element()`: Encuentra el elemento mínimo en un rango
- `vector<int>`: Contenedor dinámico para almacenar elementos

## Compilación

```bash
g++ -o MochilaLadron main.cpp -std=c++17
```

## Aplicaciones

- Problemas de optimización básica
- Análisis de rangos de valores
- Introducción a algoritmos greedy
- Fundamentos del problema de la mochila