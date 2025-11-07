# Amigos

Problema de consultas sobre relaciones de amistad usando mapas y matrices.

## Descripción

El programa maneja un sistema de amistades donde:
- Se tienen N personas con nombres únicos
- Existe una matriz de adyacencia que indica si dos personas son amigas
- Se responden P consultas sobre si dos personas específicas son amigas

## Algoritmo

1. Lee N nombres y los mapea a índices (0 a N-1)
2. Lee una matriz NxN de relaciones de amistad
3. Para cada consulta, busca los índices de los nombres y consulta la matriz

## Estructuras Utilizadas

- `map<string,int>` - Mapeo de nombres a índices
- `bool Marcados[1005][1005]` - Matriz de adyacencia

## Complejidad

- Tiempo: O(N² + P log N)
- Espacio: O(N²)

## Compilación

```bash
g++ -o Amigos main.cpp
```