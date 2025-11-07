# Códigos OMI - C++

Colección de soluciones para problemas de programación competitiva, principalmente de la Olimpiada Mexicana de Informática (OMI).

## Estructura del Proyecto

### Problemas de Competencia
- **ABCString** - Problema de conteo de subcadenas con caracteres A, B, C
- **Amigos** - Consultas sobre relaciones de amistad usando mapas
- **Castillo** - Búsqueda en profundidad (DFS) con diferentes tipos de movimiento
- **Circulismo** - Problema de grafos y ciclos
- **CuadradosMagicos** - Validación y generación de cuadrados mágicos
- **DOTA** - Problema de estrategia y optimización
- **Formula** - Evaluación de expresiones matemáticas
- **Homunculo** - Problema de transformaciones
- **MaquinaSoda** - Simulación de máquina expendedora
- **Palindromo** - Verificación y manipulación de palíndromos
- **Parentesis** - Validación de expresiones con paréntesis

### Algoritmos y Estructuras de Datos
- **Codigos de aprendizaje/** - Implementaciones de algoritmos fundamentales
  - BellManFord - Algoritmo de caminos más cortos
  - Kuhn - Algoritmo de matching bipartito
  - ListaEnlazada - Implementación de lista enlazada
  - Matching - Algoritmos de emparejamiento
  - MochilaLadron - Problema de la mochila
  - Monedas - Cambio de monedas (programación dinámica)

### Estructuras Avanzadas
- **Treap** - Árbol binario aleatorizado
- **TreapImplicito** - Treap con índices implícitos
- **PersisSegTree** - Segment Tree persistente
- **STL** - Uso de la Standard Template Library

## Compilación

Los proyectos están configurados para Code::Blocks (.cbp). Para compilar manualmente:

```bash
g++ -o programa main.cpp -std=c++17
```

## Uso

Cada carpeta contiene:
- `main.cpp` - Código fuente principal
- Archivos de proyecto de Code::Blocks
- Ejecutables compilados (carpeta `bin/`)

## Notas

- Todos los códigos usan `#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <climits>
#include <cmath>` para competencias
- Optimizaciones de entrada/salida con `ios_base::sync_with_stdio(0)`
- Uso extensivo de STL (map, vector, set, etc.)