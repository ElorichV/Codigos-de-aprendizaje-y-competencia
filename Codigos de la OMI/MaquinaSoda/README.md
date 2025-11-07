# Máquina de Soda

Problema de intervalos que encuentra el máximo número de eventos simultáneos.

## Descripción

Dada una serie de N intervalos de tiempo [desde, hasta], el programa determina cuál es el máximo número de intervalos que se superponen en algún momento.

## Problema

Si tenemos los intervalos:
- [1, 3]
- [2, 5] 
- [4, 6]

En el momento 2-3 se superponen 2 intervalos, y en 4-5 también 2. El máximo es 2.

## Entrada

- **N**: Número de intervalos
- **N líneas**: Cada una con dos enteros `desde` y `hasta`

## Salida

El máximo número de intervalos que se superponen simultáneamente.

## Algoritmo - Sweep Line

### Estructura de Eventos

```cpp
struct pareja {
    int Ind;    // Posición en el tiempo
    int val;    // +1 para inicio, -1 para fin
};
```

### Proceso

1. **Crear eventos**: 
   - Para cada intervalo [a, b]: crear evento (a, +1) y (b, -1)
   
2. **Ordenar eventos**:
   - Por posición temporal
   - En caso de empate: finales antes que inicios

3. **Sweep line**:
   - Procesar eventos en orden
   - Mantener contador de intervalos activos
   - Registrar el máximo alcanzado

### Implementación

```cpp
// Crear eventos
for(int i = 1; i <= N; i++) {
    int desde, hasta;
    cin >> desde >> hasta;
    
    arreglo.push_back({desde, 1});   // Inicio
    arreglo.push_back({hasta, -1});  // Fin
}

// Procesar eventos
sort(arreglo.begin(), arreglo.end());
int MAXI = 0, cont = 0;

for(auto evento : arreglo) {
    cont += evento.val;
    MAXI = max(cont, MAXI);
}
```

## Complejidad

- **Tiempo**: O(N log N) - por el ordenamiento
- **Espacio**: O(N) - almacenar 2N eventos

## Ejemplo Detallado

**Entrada**:
```
3
1 4
2 6
3 5
```

**Eventos creados**:
- (1, +1), (4, -1)
- (2, +1), (6, -1)  
- (3, +1), (5, -1)

**Eventos ordenados**:
(1,+1), (2,+1), (3,+1), (4,-1), (5,-1), (6,-1)

**Procesamiento**:
- t=1: cont=1, max=1
- t=2: cont=2, max=2
- t=3: cont=3, max=3
- t=4: cont=2, max=3
- t=5: cont=1, max=3
- t=6: cont=0, max=3

**Resultado**: 3

## Ordenamiento Especial

```cpp
const bool operator<(const pareja &otro) const {
    if(Ind == otro.Ind) 
        return val > otro.val;  // Finales antes que inicios
    else 
        return Ind < otro.Ind;  // Por tiempo
}
```

## Aplicaciones

- Scheduling de recursos
- Análisis de concurrencia
- Problemas de intervalos
- Gestión de salas/equipos
- Análisis de tráfico de red

## Compilación

```bash
g++ -o MaquinaSoda main.cpp -std=c++17
```

## Técnicas Utilizadas

- **Sweep Line Algorithm**: Técnica fundamental en geometría computacional
- **Event Processing**: Manejo eficiente de eventos temporales
- **Custom Sorting**: Ordenamiento personalizado para casos especiales