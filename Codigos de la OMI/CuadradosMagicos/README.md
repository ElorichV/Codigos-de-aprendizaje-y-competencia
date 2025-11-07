# Cuadrados Mágicos

Problema de búsqueda BFS que encuentra la secuencia mínima de movimientos para transformar un arreglo en la configuración objetivo.

## Descripción

Este problema implementa un puzzle donde se tiene un arreglo de 8 elementos y se pueden realizar 3 tipos de operaciones (A, B, C) para transformarlo desde el estado inicial [1,2,3,4,5,6,7,8] hasta un estado objetivo dado.

## Operaciones Permitidas

### Operación A: Reverso completo
```
[1,2,3,4,5,6,7,8] → [8,7,6,5,4,3,2,1]
```

### Operación B: Rotación de mitades
```
Posiciones: 0,1,2,3,4,5,6,7
Primera mitad: [0,1,2,3] → [3,0,1,2]
Segunda mitad: [4,5,6,7] → [7,4,5,6]
```

### Operación C: Intercambio específico
```
Intercambia elementos en posiciones específicas:
1↔6, 2↔5 (manteniendo otros en su lugar)
```

## Algoritmo - BFS

### Estructura de Estado
```cpp
struct Estado {
    string Arreglo;  // Configuración actual (8 caracteres)
    string Pasos;    // Secuencia de operaciones realizadas
};
```

### Proceso BFS

1. **Inicialización**: Estado inicial [1,2,3,4,5,6,7,8]
2. **Exploración**: Para cada estado:
   - Aplicar las 3 operaciones
   - Generar nuevos estados
   - Marcar como visitados
3. **Terminación**: Cuando se alcanza el estado objetivo

### Implementación de Operaciones

```cpp
// Operación A: Reverso
reverse(hijo.Arreglo.begin(), hijo.Arreglo.end());

// Operación B: Rotación de mitades
hijo.Arreglo[0] = nuevo.Arreglo[3];
hijo.Arreglo[1] = nuevo.Arreglo[0];
hijo.Arreglo[2] = nuevo.Arreglo[1];
hijo.Arreglo[3] = nuevo.Arreglo[2];
// ... similar para segunda mitad

// Operación C: Intercambios específicos
hijo.Arreglo[1] = nuevo.Arreglo[6];
hijo.Arreglo[5] = nuevo.Arreglo[2];
// ... otros intercambios
```

## Entrada y Salida

### Entrada
Una línea con 8 números representando el estado objetivo.

### Salida
- Primera línea: Número mínimo de operaciones
- Siguientes líneas: Secuencia de operaciones (A, B, o C)

## Complejidad

- **Tiempo**: O(3^k) donde k es la profundidad de la solución
- **Espacio**: O(3^k) para almacenar estados visitados

## Optimizaciones

- **Mapa de visitados**: Evita procesar el mismo estado múltiples veces
- **BFS**: Garantiza encontrar la solución con mínimo número de pasos
- **Representación string**: Facilita comparaciones y almacenamiento

## Ejemplo

**Entrada**: `8 7 6 5 4 3 2 1`

**Proceso**:
1. Estado inicial: [1,2,3,4,5,6,7,8]
2. Aplicar operación A: [8,7,6,5,4,3,2,1] ✓

**Salida**:
```
1
A
```

## Aplicaciones

- Puzzles y rompecabezas
- Problemas de permutaciones
- Búsqueda de estados mínimos
- Algoritmos de transformación

## Compilación

```bash
g++ -o CuadradosMagicos main.cpp -std=c++17
```

## Técnicas Utilizadas

- **BFS (Breadth-First Search)**: Búsqueda en anchura
- **State Space Search**: Exploración del espacio de estados
- **Memoization**: Evitar estados repetidos
- **String manipulation**: Manejo eficiente de configuraciones