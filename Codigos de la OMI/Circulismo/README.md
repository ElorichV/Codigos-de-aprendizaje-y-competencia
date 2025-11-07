# Circulismo

Problema geométrico que encuentra el mínimo número de círculos necesarios para cubrir completamente un segmento horizontal.

## Descripción

Dado un túnel de altura H y longitud B, y N círculos con posiciones y radios específicos, determinar el mínimo número de círculos que permiten atravesar el túnel de extremo a extremo.

## Problema Geométrico

### Configuración
- **Túnel**: Altura H, longitud B (de 0 a B)
- **Círculos**: N círculos con centro en (x, 0) y radio r
- **Objetivo**: Cubrir completamente el segmento [0, B] a altura H/2

### Condición de Cobertura
Un círculo en (x, 0) con radio r cubre el punto (pos, H/2) si:
```
distancia((x, 0), (pos, H/2)) ≤ r
√((x - pos)² + (H/2)²) ≤ r
```

## Algoritmo

### Paso 1: Filtrar Círculos Útiles
```cpp
for(int i = 1; i <= n; i++) {
    scanf("%d%d", &x, &r);
    
    if(r >= H/2) {  // Solo círculos que alcanzan altura H/2
        // Calcular intervalo de cobertura horizontal
        longitud = sqrt(r*r - (H/2)*(H/2));
        
        arr[tope].ini = x - longitud;  // Inicio del intervalo
        arr[tope].fin = x + longitud;  // Final del intervalo
        tope++;
    }
}
```

### Paso 2: Ordenar Intervalos
```cpp
bool funcion(ura a, ura b) {
    return a.ini == b.ini ? a.fin < b.fin : a.ini < b.ini;
}

sort(arr+1, arr+tope+1, funcion);
```

### Paso 3: Algoritmo Greedy de Cobertura
```cpp
void rellena() {
    int i = 1;
    double pos = 0;  // Posición actual cubierta
    
    while(pos < B && i <= n) {
        double aux = 0;
        
        // Encontrar el círculo que extiende más la cobertura
        while(arr[i].ini <= pos && i <= n) {
            aux = max(arr[i].fin, aux);
            i++;
        }
        
        if(aux > pos) {
            pos = aux;    // Extender cobertura
            resp++;       // Usar este círculo
        } else {
            break;        // No se puede extender más
        }
    }
}
```

## Ejemplo Geométrico

**Entrada**: H=4, B=10, círculo en (5, 0) con radio 3

**Cálculo**:
- H/2 = 2
- Distancia vertical = 2
- Radio = 3
- Cobertura horizontal = √(3² - 2²) = √5 ≈ 2.24
- Intervalo cubierto: [5-2.24, 5+2.24] = [2.76, 7.24]

## Complejidad

- **Tiempo**: O(N log N) por el ordenamiento
- **Espacio**: O(N) para almacenar intervalos

## Casos Especiales

### Círculo Muy Grande
```cpp
if(r >= H/2) {
    // Círculo útil, calcular cobertura
} else {
    // Círculo inútil, ignorar
}
```

### Sin Solución
```cpp
if(pos >= B) {
    cout << resp;      // Solución encontrada
} else {
    cout << -1;        // Imposible cubrir completamente
}
```

### Cobertura Exacta
Si un círculo cubre exactamente desde 0 hasta B, la respuesta es 1.

## Técnica: Interval Covering

Este problema es una aplicación clásica del **problema de cobertura de intervalos**:

1. **Transformar**: Convertir círculos a intervalos de cobertura
2. **Ordenar**: Por punto de inicio de intervalo
3. **Greedy**: Seleccionar intervalos que maximicen extensión

### Invariante del Algoritmo
En cada paso, `pos` representa la máxima posición cubierta hasta el momento usando `resp` círculos.

## Aplicaciones

### Redes de Comunicación
- Cobertura de antenas en un corredor
- Optimización de puntos de acceso WiFi
- Planificación de torres celulares

### Robótica
- Cobertura de sensores en línea recta
- Planificación de rutas con alcance limitado
- Sistemas de vigilancia

### Geometría Computacional
- Problemas de cobertura en 2D
- Optimización de recursos espaciales
- Análisis de visibilidad

## Compilación

```bash
g++ -o Circulismo main.cpp -std=c++17
```

## Optimizaciones

### Precisión Numérica
Usar `long double` para mayor precisión en cálculos geométricos.

### Casos Degenerados
Manejar casos donde H=0 o círculos con radio exactamente H/2.

### Algoritmo Más Eficiente
Para casos especiales, usar programación dinámica O(N²).