# Castillo

Problema de exploración de castillo usando DFS con diferentes tipos de habitaciones.

## Descripción

El programa explora un castillo representado como una matriz donde cada celda tiene un valor (1-14) que determina las direcciones de movimiento posibles desde esa posición.

## Tipos de Habitación

Cada número representa diferentes patrones de movimiento:
- **1**: Abajo, Izquierda, Derecha
- **2**: Abajo, Arriba, Derecha  
- **3**: Abajo, Derecha
- **4**: Arriba, Izquierda, Derecha
- **5**: Izquierda, Derecha
- **6**: Arriba, Derecha
- **7**: Derecha
- **8**: Abajo, Izquierda, Arriba
- **9**: Abajo, Izquierda
- **10**: Abajo, Arriba
- **11**: Abajo
- **12**: Izquierda, Arriba
- **13**: Izquierda
- **14**: Arriba

## Algoritmo

1. Usa DFS para explorar cada componente conexa del castillo
2. Cuenta el número de habitaciones en cada componente
3. Encuentra el componente más grande

## Salida

- Número total de componentes conexas
- Tamaño del componente más grande

## Complejidad

- Tiempo: O(N×M)
- Espacio: O(N×M)

## Compilación

```bash
g++ -o Castillo main.cpp
```