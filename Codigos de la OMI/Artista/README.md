# Artista

Simulador de lienzo con capas de pintura usando stacks para cada posición del canvas.

## Descripción

Este programa simula un lienzo de M×N donde un artista puede aplicar pintura en rectángulos. Cada posición del lienzo mantiene una pila de colores, y se pueden agregar nuevos colores o quitar el color superior.

## Problema

- **Lienzo**: Matriz M×N inicializada con G capas del color C
- **Operaciones**: K operaciones de pintar o quitar pintura en rectángulos
- **Resultado**: Estado final del lienzo (color superior en cada posición)

## Estructura de Datos

```cpp
stack<int> Arreglo[205][205];  // Stack por cada posición (i,j)
```

Cada posición del lienzo mantiene una pila donde:
- **Top**: Color visible actualmente
- **Capas inferiores**: Colores aplicados anteriormente

## Algoritmo

### Inicialización
```cpp
// Llenar todo el lienzo con G capas del color C
for(int i = 1; i <= M; i++) {
    for(int j = 1; j <= N; j++) {
        for(int k = 1; k <= G; k++) {
            Arreglo[i][j].push(C);
        }
    }
}
```

### Procesamiento de Operaciones
```cpp
for(int z = 1; z <= K; z++) {
    cin >> C >> Mi >> Ni >> Xi >> Yi;
    
    // Aplicar operación en rectángulo [Xi, Yi] de tamaño Mi×Ni
    for(int i = 0; i < Mi; i++) {
        for(int j = 0; j < Ni; j++) {
            int fila = j + Yi;
            int col = i + Xi;
            
            if(C == -1 && !Arreglo[fila][col].empty()) {
                Arreglo[fila][col].pop();  // Quitar capa superior
            } else if(C != -1) {
                Arreglo[fila][col].push(C);  // Agregar nueva capa
            }
        }
    }
}
```

## Tipos de Operaciones

### Agregar Pintura (C ≠ -1)
```cpp
Arreglo[fila][col].push(C);
```
- Agrega una nueva capa de color C
- El color C se vuelve visible en esa posición

### Quitar Pintura (C = -1)
```cpp
if(!Arreglo[fila][col].empty()) {
    Arreglo[fila][col].pop();
}
```
- Remueve la capa superior
- Revela el color de la capa inferior

## Ejemplo de Ejecución

**Entrada**:
```
3 3        // Lienzo 3×3
2 1        // 2 capas iniciales de color 1
3          // 3 operaciones
2 2 2 1 1  // Pintar rectángulo 2×2 en (1,1) con color 2
-1 1 1 2 2 // Quitar pintura en posición (2,2)
3 1 1 1 1  // Pintar en (1,1) con color 3
```

**Proceso**:
1. **Inicial**: Todo el lienzo con 2 capas de color 1
2. **Op 1**: Rectángulo 2×2 desde (1,1) se pinta con color 2
3. **Op 2**: En posición (2,2) se quita una capa
4. **Op 3**: En posición (1,1) se agrega color 3

## Salida

```cpp
for(int i = 1; i <= M; i++) {
    for(int j = 1; j <= N; j++) {
        if(Arreglo[i][j].empty()) {
            cout << -1 << ' ';  // Sin pintura
        } else {
            cout << Arreglo[i][j].top() << ' ';  // Color visible
        }
    }
    cout << '\n';
}
```

## Complejidad

- **Tiempo**: O(M×N×G + K×Mi×Ni) donde Mi×Ni es el tamaño promedio de rectángulos
- **Espacio**: O(M×N×L) donde L es el número promedio de capas por posición

## Características del Problema

### Coordenadas
- **Base 1**: Las posiciones van de (1,1) a (M,N)
- **Rectángulos**: Definidos por esquina superior izquierda y tamaño

### Manejo de Capas
- **LIFO**: Last In, First Out (comportamiento de stack)
- **Persistencia**: Las capas inferiores se mantienen al quitar superiores
- **Protección**: No se puede quitar de una pila vacía

## Aplicaciones

### Editores Gráficos
- Capas en Photoshop/GIMP
- Historial de cambios (undo/redo)
- Efectos no destructivos

### Simulaciones
- Sedimentación geológica
- Procesos de manufactura por capas
- Sistemas de versionado

### Juegos
- Terrenos con múltiples texturas
- Sistemas de construcción
- Efectos visuales acumulativos

## Compilación

```bash
g++ -o Artista main.cpp -std=c++17
```

## Optimizaciones Posibles

### Compresión de Capas
Combinar capas consecutivas del mismo color.

### Lazy Propagation
Para rectángulos grandes, usar técnicas de propagación perezosa.

### Estructuras Espaciales
Usar quadtrees para operaciones en regiones grandes.