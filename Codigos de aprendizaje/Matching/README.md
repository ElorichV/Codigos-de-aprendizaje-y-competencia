# Matching - Asignación de Camisetas

Problema de matching bipartito aplicado a la asignación de camisetas por tallas usando el algoritmo de Kuhn.

## Descripción

Este programa resuelve el problema de asignar M camisetas a N/6 personas de cada talla (XS, S, M, L, XL, XXL), donde cada camiseta tiene dos tallas posibles.

## Problema

- **N personas**: N/6 de cada talla (6 tallas diferentes)
- **M camisetas**: Cada una con 2 tallas posibles
- **Objetivo**: Determinar si es posible asignar todas las camisetas

## Modelado como Grafo Bipartito

### Conjuntos
- **U (Personas)**: N/6 personas por cada talla
- **V (Camisetas)**: M camisetas numeradas 0 a M-1

### Aristas
Una persona de talla X puede usar la camiseta i si la camiseta i tiene talla X como una de sus dos opciones.

## Algoritmo

### Mapeo de Tallas
```cpp
map<string, int> mapa;
mapa["XS"] = 1;   mapa["S"] = 2;    mapa["M"] = 3;
mapa["L"] = 4;    mapa["XL"] = 5;   mapa["XXL"] = 6;
```

### Construcción del Grafo
```cpp
// Para cada camiseta, agregar a las listas de tallas correspondientes
for(int i = 0; i < M; i++) {
    string talla1, talla2;
    cin >> talla1 >> talla2;
    Primero[StrToNum(talla1)].push_back(i);
    Primero[StrToNum(talla2)].push_back(i);
}

// Crear N/6 personas por talla
for(int i = 1; i <= 6; i++) {
    for(int j = 0; j < N/6; j++) {
        Adj[cant++] = Primero[i];  // Copiar lista de camisetas
    }
}
```

### Verificación
```cpp
if(kuhn() == M) {
    cout << "YES\n";  // Todas las camisetas asignadas
} else {
    cout << "NO\n";   // Imposible asignar todas
}
```

## Ejemplo

**Entrada**:
```
1
6 3
XS S
S M  
M L
```

**Análisis**:
- 6 personas: 1 de cada talla
- 3 camisetas: (XS,S), (S,M), (M,L)
- Persona XS → Camiseta 0
- Persona S → Camiseta 0 o 1
- Persona M → Camiseta 1 o 2
- Persona L → Camiseta 2

**Matching posible**: XS→0, S→1, M→2 ✓

## Complejidad

- **Tiempo**: O(C × N × M) donde C = casos de prueba
- **Espacio**: O(N + M) para el grafo

## Detalles de Implementación

### Limpieza entre Casos
```cpp
for(int i = 1; i <= 6; i++) {
    Primero[i].clear();
}
```

### Asignación de Adyacencias
```cpp
int cant = 0;
for(int i = 1; i <= 6; i++) {
    for(int j = 0; j < N/6; j++) {
        Adj[cant++] = Primero[i];
    }
}
```

## Casos Especiales

1. **N no múltiplo de 6**: Problema mal definido
2. **M = 0**: Siempre "YES" (no hay camisetas que asignar)
3. **N = 0**: Siempre "YES" (no hay personas)

## Aplicaciones Similares

- Asignación de habitaciones por preferencias
- Distribución de recursos con restricciones
- Matching con múltiples opciones
- Problemas de scheduling con flexibilidad

## Compilación

```bash
g++ -o Matching main.cpp -std=c++17
```

## Optimizaciones Posibles

- Usar `vector` en lugar de arrays fijos
- Implementar Hopcroft-Karp para O(E√V)
- Memoización de resultados parciales