# Treap

Implementación de Treap (Tree + Heap) - estructura de datos que combina árbol binario de búsqueda con heap.

## Descripción

Un Treap es una estructura de datos que mantiene las propiedades de:
- **Árbol Binario de Búsqueda**: ordenado por claves
- **Heap**: ordenado por prioridades aleatorias

## Características

- Operaciones en tiempo esperado O(log n)
- Auto-balanceado mediante prioridades aleatorias
- Soporte para inserción, eliminación y búsqueda
- Operaciones de split y merge

## Operaciones Principales

- `insert(key, priority)` - Insertar elemento
- `delete(key)` - Eliminar elemento  
- `search(key)` - Buscar elemento
- `split(key)` - Dividir en dos treaps
- `merge(left, right)` - Unir dos treaps

## Complejidad

- Tiempo esperado: O(log n) para todas las operaciones
- Espacio: O(n)

## Compilación

```bash
g++ -o Treap main.cpp
```