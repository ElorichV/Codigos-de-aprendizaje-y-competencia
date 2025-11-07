# Ordenando Secuencia

Algoritmo que ordena una secuencia de caracteres '1', '2', '3' usando intercambios mínimos y registra las operaciones.

## Descripción

Este programa ordena una secuencia que contiene solo los caracteres '1', '2' y '3' de manera que queden agrupados (todos los '1' primero, luego '2', luego '3'), registrando cada intercambio realizado.

## Algoritmo

### Estrategia de Ordenamiento
1. **Fase 1**: Mover todos los '1' al inicio
2. **Fase 2**: Mover todos los '2' después de los '1'  
3. **Fase 3**: Mover todos los '3' al final

### Implementación por Fases

```cpp
// Encontrar primera posición que no es '1'
while(arreglo[ini] == '1' && ini < arreglo.size())
    ini++;

// Fase 1: Ordenar '1's
for(int i = N-1; i >= 0 && i > ini; i--) {
    if(arreglo[i] == '1' && i > ini) {
        pair<int, int> Nuevo = {ini+1, i+1};  // Posiciones 1-indexadas
        Cola.push(Nuevo);
        swap(arreglo[i], arreglo[ini++]);
        
        // Saltar elementos ya ordenados
        while(arreglo[ini] == arreglo[ini-1]) ini++;
    }
}
```

### Registro de Operaciones
```cpp
stack<pair<int, int>> Cola;  // Almacena intercambios (pos1, pos2)
```

Cada intercambio se guarda como un par de posiciones (1-indexadas) que se intercambiaron.

## Ejemplo de Ejecución

**Entrada**: `3 2 1 3 2 1`

**Proceso**:
1. **Estado inicial**: [3, 2, 1, 3, 2, 1], ini = 0
2. **Fase 1 (ordenar '1's)**:
   - Intercambiar pos 6 con pos 1: [1, 2, 1, 3, 2, 3]
   - Intercambiar pos 3 con pos 2: [1, 1, 2, 3, 2, 3]
3. **Fase 2 (ordenar '2's)**:
   - Intercambiar pos 5 con pos 3: [1, 1, 2, 3, 3, 2]
   - Intercambiar pos 6 con pos 4: [1, 1, 2, 2, 3, 3]

**Salida**:
```
4
1 6
2 3
3 5
4 6
```

## Características del Algoritmo

### Optimizaciones
- **Salto de duplicados**: `while(arreglo[ini] == arreglo[ini-1]) ini++;`
- **Búsqueda desde el final**: Reduce número de intercambios
- **Procesamiento por fases**: Garantiza orden correcto

### Complejidad
- **Tiempo**: O(N²) en el peor caso
- **Espacio**: O(N) para almacenar operaciones

## Invariantes

1. **Después de Fase 1**: Todos los '1' están al inicio
2. **Después de Fase 2**: '1's y '2's están ordenados
3. **Después de Fase 3**: Secuencia completamente ordenada

## Casos Especiales

### Secuencia ya ordenada
```
Entrada: 1 1 2 2 3 3
Salida: 0
```

### Solo un tipo de carácter
```
Entrada: 2 2 2 2
Salida: 0
```

### Orden inverso
```
Entrada: 3 3 2 2 1 1
Salida: [máximo número de intercambios]
```

## Aplicaciones

- **Ordenamiento por categorías**: Agrupar elementos por tipo
- **Algoritmos de partición**: Base para quicksort
- **Clasificación de datos**: Organizar por prioridades
- **Optimización de intercambios**: Minimizar operaciones costosas

## Variantes

### Ordenamiento estable
Mantener orden relativo de elementos iguales.

### Generalización a K categorías
Extender para ordenar K tipos diferentes de elementos.

### Optimización de intercambios
Usar algoritmos más eficientes como counting sort.

## Compilación

```bash
g++ -o OrdenandoSecuencia main.cpp -std=c++17
```

## Notas

- Las posiciones en la salida están en base 1
- Los intercambios se muestran en orden inverso (usando stack)
- El algoritmo es in-place excepto por el registro de operaciones