# Rangos - Selección de Intervalos

Algoritmo greedy para seleccionar el máximo número de intervalos no superpuestos.

## Descripción

Dado un conjunto de N intervalos [ini, fin], el programa encuentra el máximo número de intervalos que se pueden seleccionar sin que se superpongan.

## Problema

Este es el clásico **problema de selección de actividades** o **interval scheduling**:
- Cada intervalo tiene un tiempo de inicio y fin
- Dos intervalos se superponen si comparten algún punto en común
- Objetivo: maximizar el número de intervalos seleccionados

## Algoritmo Greedy

### Estrategia
1. **Ordenar** por tiempo de finalización (fin)
2. **Seleccionar** el primer intervalo
3. **Para cada intervalo siguiente**: si no se superpone con el último seleccionado, seleccionarlo

### Implementación
```cpp
struct Rango {
    int ini, fin;
    const bool operator<(const Rango &otro) const {
        return fin < otro.fin;  // Ordenar por fin
    }
};

// Algoritmo principal
sort(arreglo.begin(), arreglo.end());

int count = 0;
int lastEnd = INT_MIN;

for(int i = 0; i < N; i++) {
    if(arreglo[i].ini >= lastEnd) {  // No hay superposición
        count++;
        lastEnd = arreglo[i].fin;
    }
}
```

## ¿Por qué Funciona?

**Propiedad greedy**: Seleccionar siempre el intervalo que termina más temprano deja más espacio para intervalos futuros.

**Demostración**: Si existe una solución óptima diferente, siempre se puede reemplazar por nuestra elección greedy sin empeorar el resultado.

## Ejemplo

**Entrada**:
```
4
1 3
2 5
4 6
5 7
```

**Proceso**:
1. Ordenar por fin: [(1,3), (2,5), (4,6), (5,7)]
2. Seleccionar (1,3), lastEnd = 3
3. (2,5): 2 < 3, se superpone, no seleccionar
4. (4,6): 4 ≥ 3, seleccionar, lastEnd = 6
5. (5,7): 5 < 6, se superpone, no seleccionar

**Salida**: 2

## Complejidad

- **Tiempo**: O(N log N) por el ordenamiento
- **Espacio**: O(N) para almacenar intervalos

## Aplicaciones

### Scheduling
- Asignación de salas de reuniones
- Programación de tareas en procesadores
- Optimización de horarios

### Recursos
- Asignación de vehículos
- Uso de equipos compartidos
- Gestión de bandwidth

## Variantes del Problema

### Intervalos Ponderados
Cada intervalo tiene un peso, maximizar suma de pesos.

### Múltiples Recursos
K recursos idénticos disponibles simultáneamente.

### Intervalos en Tiempo Real
Decisiones deben tomarse sin conocer intervalos futuros.

## Compilación

```bash
g++ -o Rangos main.cpp -std=c++17
```