# Nieves - Ranking de Alumnos

Sistema de ranking que ordena alumnos por puntuación total con criterio de desempate.

## Descripción

El programa lee las calificaciones de N alumnos en tres categorías (A, B, C) y los ordena por puntuación total, usando la primera calificación como criterio de desempate.

## Estructura del Alumno

```cpp
struct Alumno {
    largo A;      // Primera calificación
    largo B;      // Segunda + tercera calificación (B + C)
    largo suma;   // Puntuación total (A + B)
};
```

## Criterios de Ordenamiento

```cpp
const bool operator<(const Alumno &otro) const {
    if(suma == otro.suma) {
        return A < otro.A;      // Desempate: menor A va primero
    } else {
        return suma < otro.suma; // Ordenar por suma total
    }
}
```

### Jerarquía de Prioridades
1. **Suma total** (descendente): Mayor puntuación = mejor posición
2. **Calificación A** (ascendente): En empate, menor A va primero

## Algoritmo

### Procesamiento de Datos
```cpp
for(int i = 0; i < N; i++) {
    largo A, B, C;
    cin >> A >> B >> C;
    
    Alumno nuevo;
    nuevo.A = A;
    nuevo.B = B + C;        // Combinar B y C
    nuevo.suma = A + (B + C); // Puntuación total
    
    arreglo.push_back(nuevo);
}
```

### Ordenamiento
```cpp
sort(arreglo.begin(), arreglo.end());  // Orden ascendente
reverse(arreglo.begin(), arreglo.end()); // Convertir a descendente
```

## Ejemplo

**Entrada**:
```
3
80 70 60
90 65 55
80 75 55
```

**Procesamiento**:
- Alumno 1: A=80, B=130, suma=210
- Alumno 2: A=90, B=120, suma=210  
- Alumno 3: A=80, B=130, suma=210

**Desempate** (todos tienen suma=210):
- Por A: 80 < 80 < 90
- Orden final: Alumno 1, Alumno 3, Alumno 2

**Salida**:
```
90 120 210
80 130 210
80 130 210
```

## Complejidad

- **Tiempo**: O(N log N) por el ordenamiento
- **Espacio**: O(N) para almacenar alumnos

## Casos Especiales

### Empate Total
```cpp
// Mismo suma y mismo A
Alumno a = {70, 140, 210};
Alumno b = {70, 140, 210};
// Orden se mantiene estable
```

### Puntuaciones Extremas
```cpp
// Puntuación perfecta
Alumno perfecto = {100, 200, 300};

// Puntuación mínima  
Alumno minimo = {0, 0, 0};
```

## Aplicaciones

### Sistemas Educativos
- Rankings académicos con múltiples materias
- Clasificación para becas o premios
- Sistemas de admisión universitaria

### Competencias
- Torneos con múltiples rondas
- Evaluaciones deportivas complejas
- Concursos con varias categorías

### Evaluación de Desempeño
- Rankings de empleados por KPIs
- Evaluación de proveedores
- Sistemas de calificación crediticia

## Variantes

### Pesos Diferentes
```cpp
double puntuacion = 0.4*A + 0.3*B + 0.3*C;
```

### Múltiples Criterios de Desempate
```cpp
if(suma == otro.suma) {
    if(A == otro.A) {
        return B > otro.B;  // Segundo criterio
    }
    return A < otro.A;
}
```

### Normalización
```cpp
// Normalizar calificaciones a escala 0-100
A = (A * 100) / maxA;
```

## Compilación

```bash
g++ -o Nieves main.cpp -std=c++17
```