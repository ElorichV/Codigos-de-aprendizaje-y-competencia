# Pilas (Map como Arreglo Asociativo)

Implementación de un sistema de votación usando `map` de C++ STL para contar votos y encontrar los 3 primeros lugares.

## Descripción

Este programa demuestra el uso de `map` como arreglo asociativo para contar votos en una elección y determinar los 3 candidatos con más votos (sistema de votación australiana).

## Problema

Dado N votos (nombres de candidatos), encontrar los 3 candidatos con mayor número de votos en orden descendente.

## Estructura de Datos - Map

### Características del Map
```cpp
map<string, int> tabla;
```

- **Árbol balanceado**: Implementado como árbol rojo-negro
- **Ordenamiento automático**: Las claves se mantienen ordenadas
- **Acceso O(log n)**: Inserción, búsqueda y eliminación
- **Arreglo asociativo**: `tabla[clave]` accede/crea elementos

### Operaciones Principales

```cpp
// Inserción/Incremento automático
tabla[nombre]++;

// Acceso (crea elemento con valor 0 si no existe)
int votos = tabla[nombre];

// Iteración por pares clave-valor
for(pair<string,int> elemento : tabla) {
    cout << elemento.first << " " << elemento.second;
}
```

## Algoritmo

### Fase 1: Conteo de Votos
```cpp
for(int i = 1; i <= N; i++) {
    cin >> nombre;
    tabla[nombre]++;  // Incrementa automáticamente
}
```

### Fase 2: Encontrar Top 3
```cpp
for(int i = 1; i <= 3; i++) {
    pair<string,int> mayor = {"", 0};
    
    // Buscar el máximo actual
    for(pair<string,int> elemento : tabla) {
        if(elemento.second > mayor.second) {
            mayor = elemento;
        }
    }
    
    cout << mayor.first << " " << mayor.second << "\n";
    tabla[mayor.first] = -1;  // Marcar como procesado
}
```

## Ventajas del Map

| Característica | Ventaja |
|----------------|---------|
| **Auto-ordenamiento** | Claves siempre ordenadas alfabéticamente |
| **Creación automática** | `tabla[clave]` crea elemento si no existe |
| **Búsqueda eficiente** | O(log n) vs O(n) en arrays |
| **Memoria dinámica** | Crece según necesidad |

## Operaciones STL Disponibles

### Modificación
- `insert(elemento)` - Agregar elemento
- `erase(clave)` - Eliminar elemento
- `clear()` - Vaciar completamente
- `tabla[clave] = valor` - Asignar/modificar

### Consulta
- `size()` - Número de elementos
- `empty()` - Verificar si está vacío
- `count(clave)` - Contar ocurrencias (0 o 1 en map)
- `find(clave)` - Buscar elemento

### Iteradores
- `begin()` / `end()` - Iteración normal
- `rbegin()` / `rend()` - Iteración reversa

## Ejemplo de Ejecución

**Entrada**:
```
12
delmazo
nati
nati
juan
silvia
marcela
gabriel
nati
nati
juan
silvia
pedro
```

**Proceso**:
- nati: 4 votos
- juan: 2 votos  
- silvia: 2 votos
- delmazo, marcela, gabriel, pedro: 1 voto cada uno

**Salida**:
```
nati 4
juan 2
silvia 2
```

## Complejidad

- **Tiempo**: O(N log K + 3K) donde K = candidatos únicos
- **Espacio**: O(K) para almacenar el map

## Variantes

### Multimap
```cpp
multimap<string, int> tabla;  // Permite claves duplicadas
```

### Ordenamiento por Valor
```cpp
map<int, string> invertido;  // Clave = votos, valor = nombre
```

## Compilación

```bash
g++ -o Pilas main.cpp -std=c++17
```

## Aplicaciones

- Sistemas de votación
- Conteo de frecuencias
- Diccionarios y índices
- Cachés con acceso rápido
- Bases de datos simples en memoria