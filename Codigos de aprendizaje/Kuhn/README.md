# Algoritmo de Kuhn

Implementación del algoritmo de Kuhn para encontrar el matching máximo en grafos bipartitos.

## Descripción

El algoritmo de Kuhn (también conocido como algoritmo húngaro) encuentra el matching máximo en un grafo bipartito usando DFS y caminos aumentantes.

## Problema del Matching Bipartito

Dado un grafo bipartito G = (U ∪ V, E), encontrar el mayor conjunto de aristas tal que ningún vértice aparezca en más de una arista.

## Algoritmo

### Estructura Principal

```cpp
int match[100];        // match[v] = u si v está emparejado con u
vector<int> Adj[100];  // Lista de adyacencia
bool Marc[1000];       // Marcados en DFS actual
```

### Función DFS - Búsqueda de Camino Aumentante

```cpp
bool dfs(int X) {
    if(Marc[X]) return false;  // Ya visitado en esta iteración
    Marc[X] = true;
    
    for(int a : Adj[X]) {
        if(match[a] == -1 || dfs(match[a])) {
            match[a] = X;
            return true;
        }
    }
    return false;
}
```

### Algoritmo Principal

```cpp
int kuhn() {
    int size = 0;
    fill(match, match + M, -1);  // Inicializar sin matches
    
    for(int i = 0; i < N; i++) {
        fill(Marc, Marc + N, false);  // Limpiar marcados
        if(dfs(i)) size++;
    }
    return size;
}
```

## Funcionamiento Paso a Paso

1. **Inicialización**: Todos los vértices sin emparejar
2. **Para cada vértice u en U**:
   - Intentar encontrar camino aumentante desde u
   - Si existe: incrementar tamaño del matching
3. **Camino aumentante**: Secuencia alternante de aristas no-matching/matching

## Ejemplo

**Grafo bipartito**:
```
U = {1, 2, 3}
V = {A, B, C}
Aristas: 1-A, 1-B, 2-B, 2-C, 3-C
```

**Ejecución**:
1. Procesar vértice 1: emparejar 1-A
2. Procesar vértice 2: emparejar 2-B  
3. Procesar vértice 3: emparejar 3-C

**Matching máximo**: {(1,A), (2,B), (3,C)} = 3

## Complejidad

- **Tiempo**: O(V × E) donde V = vértices, E = aristas
- **Espacio**: O(V + E) para almacenar el grafo

## Optimizaciones

- **Reinicio de marcados**: Solo para la iteración actual
- **Terminación temprana**: Si no hay camino aumentante
- **Reutilización**: Mantener matching previo entre iteraciones

## Aplicaciones

- **Asignación de tareas**: Trabajadores ↔ Tareas
- **Matching de estudiantes**: Estudiantes ↔ Universidades
- **Asignación de recursos**: Recursos ↔ Procesos
- **Problemas de emparejamiento**: Cualquier relación 1:1

## Variantes

- **Matching con pesos**: Algoritmo húngaro completo
- **Matching perfecto**: Todos los vértices emparejados
- **Matching mínimo**: Menor número de aristas

## Compilación

```bash
g++ -o Kuhn main.cpp -std=c++17
```

## Notas

- El código actual contiene solo la implementación base
- Falta la inicialización de N y M
- Requiere lectura del grafo para funcionar completamente