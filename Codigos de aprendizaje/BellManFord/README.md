# Algoritmo de Bellman-Ford

Implementación del algoritmo de Bellman-Ford para encontrar caminos más cortos en grafos con pesos negativos.

## Descripción

El algoritmo de Bellman-Ford encuentra los caminos más cortos desde un vértice fuente a todos los demás vértices en un grafo dirigido ponderado. A diferencia de Dijkstra, puede manejar aristas con pesos negativos y detectar ciclos negativos.

## Características

- **Maneja pesos negativos**: Funciona con aristas de peso negativo
- **Detección de ciclos**: Puede detectar ciclos negativos
- **Caminos más cortos**: Encuentra distancias mínimas desde un origen
- **Complejidad**: O(V × E) donde V = vértices, E = aristas

## Algoritmo

1. **Inicialización**: 
   - Distancia al origen = 0
   - Distancia a otros vértices = ∞

2. **Relajación** (V-1 iteraciones):
   - Para cada arista (u,v) con peso w:
   - Si dist[u] + w < dist[v]: dist[v] = dist[u] + w

3. **Detección de ciclos negativos**:
   - Una iteración adicional
   - Si alguna distancia mejora: hay ciclo negativo

## Ventajas vs Dijkstra

| Característica | Bellman-Ford | Dijkstra |
|----------------|--------------|----------|
| Pesos negativos | ✅ Sí | ❌ No |
| Complejidad | O(VE) | O(E log V) |
| Ciclos negativos | ✅ Detecta | ❌ No aplica |
| Implementación | Simple | Más compleja |

## Aplicaciones

- Protocolos de enrutamiento (RIP)
- Detección de arbitraje en finanzas
- Análisis de redes con costos negativos
- Problemas de optimización con restricciones

## Pseudocódigo

```
BellmanFord(grafo, origen):
    dist[origen] = 0
    para cada vértice v ≠ origen:
        dist[v] = ∞
    
    para i = 1 hasta |V|-1:
        para cada arista (u,v) con peso w:
            si dist[u] + w < dist[v]:
                dist[v] = dist[u] + w
    
    // Verificar ciclos negativos
    para cada arista (u,v) con peso w:
        si dist[u] + w < dist[v]:
            retornar "Ciclo negativo detectado"
    
    retornar dist
```

## Compilación

```bash
g++ -o BellmanFord main.cpp -std=c++17
```

## Nota

El archivo actual contiene solo la estructura básica. La implementación completa del algoritmo debe ser agregada según las necesidades específicas del problema.