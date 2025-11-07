# DOTA

Sistema de ranking de personajes con ordenamiento personalizado basado en múltiples criterios.

## Descripción

Este programa ordena personajes de un juego (inspirado en DOTA) según sus estadísticas de precisión, velocidad y estupidez, aplicando un sistema de prioridades específico.

## Estructura del Personaje

```cpp
struct Personaje {
    string Nombre;  // Nombre del personaje
    int prec;       // Precisión (mayor es mejor)
    int velo;       // Velocidad (mayor es mejor)  
    int estu;       // Estupidez (menor es mejor)
};
```

## Criterios de Ordenamiento

El operador `<` define el orden de prioridad:

```cpp
const bool operator<(const Personaje &otro) {
    if(prec == otro.prec) {
        if(velo == otro.velo) {
            if(estu == otro.estu) {
                return Nombre < otro.Nombre;  // 4. Alfabético
            } else {
                return estu < otro.estu;      // 3. Menor estupidez
            }
        } else {
            return velo > otro.velo;          // 2. Mayor velocidad
        }
    } else {
        return prec > otro.prec;              // 1. Mayor precisión
    }
}
```

### Jerarquía de Prioridades

1. **Precisión** (descendente): Mayor precisión = mejor ranking
2. **Velocidad** (descendente): En caso de empate, mayor velocidad
3. **Estupidez** (ascendente): En caso de empate, menor estupidez  
4. **Nombre** (alfabético): Desempate final por orden alfabético

## Ejemplo de Ordenamiento

**Entrada**:
```
4
Invoker 95 80 10
Pudge 70 30 90
Mirana 95 80 15
Crystal 95 85 10
```

**Análisis**:
- **Crystal**: prec=95, velo=85, estu=10
- **Invoker**: prec=95, velo=80, estu=10  
- **Mirana**: prec=95, velo=80, estu=15
- **Pudge**: prec=70, velo=30, estu=90

**Proceso de Ordenamiento**:
1. Todos con prec=95 van antes que Pudge (prec=70)
2. Entre los de prec=95: Crystal tiene mayor velocidad (85 > 80)
3. Entre Invoker y Mirana (mismo prec y velo): Invoker tiene menor estupidez (10 < 15)

**Salida**:
```
Crystal
Invoker  
Mirana
Pudge
```

## Algoritmo

```cpp
vector<Personaje> Arreglo;

// Lectura de datos
for(int i = 0; i < N; i++) {
    Personaje nuevo;
    cin >> nuevo.Nombre >> nuevo.prec >> nuevo.velo >> nuevo.estu;
    Arreglo.push_back(nuevo);
}

// Ordenamiento usando operador personalizado
sort(Arreglo.begin(), Arreglo.end());

// Salida del ranking
for(int i = 0; i < Arreglo.size(); i++) {
    cout << Arreglo[i].Nombre << '\n';
}
```

## Complejidad

- **Tiempo**: O(N log N) por el algoritmo de ordenamiento
- **Espacio**: O(N) para almacenar los personajes

## Casos Especiales

### Empate Total
```
Entrada:
2
Hero1 80 60 20
Hero2 80 60 20

Salida:
Hero1  (orden alfabético)
Hero2
```

### Estadísticas Extremas
```cpp
// Personaje perfecto
Personaje perfecto = {"Perfect", 100, 100, 0};

// Personaje terrible  
Personaje terrible = {"Worst", 0, 0, 100};
```

## Aplicaciones del Sistema

### Juegos Competitivos
- Rankings de jugadores por múltiples métricas
- Sistemas de matchmaking balanceado
- Torneos con criterios complejos

### Evaluación de Rendimiento
- Ranking de empleados por KPIs múltiples
- Evaluación académica con varios criterios
- Sistemas de calificación deportiva

### Algoritmos de Recomendación
- Ordenar productos por múltiples factores
- Ranking de contenido por engagement
- Sistemas de búsqueda avanzada

## Variantes del Problema

### Pesos Personalizados
```cpp
double score = 0.5*prec + 0.3*velo - 0.2*estu;
return score > otro.score;
```

### Normalización de Estadísticas
```cpp
// Normalizar a rango [0,1]
double norm_prec = prec / 100.0;
double norm_velo = velo / 100.0;  
double norm_estu = (100 - estu) / 100.0;
```

### Ranking Dinámico
Permitir actualización de estadísticas y reordenamiento en tiempo real.

## Optimizaciones

### Comparación Eficiente
```cpp
// Evitar comparaciones innecesarias
if(prec != otro.prec) return prec > otro.prec;
if(velo != otro.velo) return velo > otro.velo;
if(estu != otro.estu) return estu < otro.estu;
return Nombre < otro.Nombre;
```

### Índices Precomputados
Para consultas frecuentes, mantener índices ordenados por cada criterio.

## Compilación

```bash
g++ -o DOTA main.cpp -std=c++17
```

## Extensiones Posibles

- Agregar más estadísticas (defensa, maná, etc.)
- Implementar sistema de ligas/divisiones
- Añadir histórico de cambios en ranking
- Crear interfaz gráfica para visualización