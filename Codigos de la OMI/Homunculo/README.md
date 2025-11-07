# Homúnculo

Programa base para procesamiento de dos conjuntos de datos con ordenamiento.

## Descripción

Este programa lee dos conjuntos de datos (N elementos en el primero, M en el segundo), ordena el primer conjunto, pero no implementa la lógica de procesamiento del segundo conjunto.

## Estructura Actual

### Entrada
```cpp
cin >> N;                    // Tamaño del primer conjunto
for(int i = 0; i < N; i++) {
    cin >> aux;
    Arreglo.push_back(aux);  // Almacenar elementos
}

sort(Arreglo.begin(), Arreglo.end());  // Ordenar primer conjunto

cin >> M;                    // Tamaño del segundo conjunto
for(int i = 0; i < M; i++) {
    cin >> aux;              // Leer pero no procesar
}
```

### Estado del Código
- ✅ **Lectura del primer conjunto**: Implementada
- ✅ **Ordenamiento**: Implementado  
- ❌ **Procesamiento del segundo conjunto**: Faltante
- ❌ **Lógica principal**: No implementada
- ❌ **Salida**: No definida

## Posibles Implementaciones

### Búsqueda Binaria
```cpp
cin >> M;
for(int i = 0; i < M; i++) {
    cin >> aux;
    
    // Buscar aux en Arreglo ordenado
    bool encontrado = binary_search(Arreglo.begin(), Arreglo.end(), aux);
    cout << (encontrado ? "SI" : "NO") << "\n";
}
```

### Conteo de Elementos
```cpp
cin >> M;
for(int i = 0; i < M; i++) {
    cin >> aux;
    
    // Contar ocurrencias de aux
    int count = upper_bound(Arreglo.begin(), Arreglo.end(), aux) - 
                lower_bound(Arreglo.begin(), Arreglo.end(), aux);
    cout << count << "\n";
}
```

### Rango de Valores
```cpp
cin >> M;
for(int i = 0; i < M; i++) {
    cin >> aux;
    
    // Encontrar elementos menores o iguales a aux
    int pos = upper_bound(Arreglo.begin(), Arreglo.end(), aux) - 
              Arreglo.begin();
    cout << pos << "\n";
}
```

## Algoritmos Aplicables

### Con Arreglo Ordenado

| Operación | Complejidad | Función STL |
|-----------|-------------|-------------|
| **Búsqueda** | O(log N) | `binary_search()` |
| **Posición** | O(log N) | `lower_bound()` |
| **Conteo** | O(log N) | `upper_bound() - lower_bound()` |
| **Inserción** | O(N) | `insert()` con iterador |

### Optimizaciones Posibles
- **Two Pointers**: Si ambos conjuntos están ordenados
- **Merge**: Combinar conjuntos ordenados
- **Set Intersection**: Encontrar elementos comunes

## Casos de Uso Típicos

### Problema de Consultas
```
Entrada:
5
1 3 5 7 9
3
3 6 7

Salida esperada:
SI NO SI
```

### Problema de Conteo
```
Entrada:
6
1 2 2 3 3 3
4
1 2 3 4

Salida esperada:
1 2 3 0
```

### Problema de Rangos
```
Entrada:
5
10 20 30 40 50
3
25 35 45

Salida esperada:
2 3 4
```

## Complejidad Actual

- **Tiempo**: O(N log N) para ordenamiento + O(M) para lectura
- **Espacio**: O(N) para almacenar el primer conjunto

## Mejoras Sugeridas

### Completar la Implementación
```cpp
cin >> M;
for(int i = 0; i < M; i++) {
    cin >> aux;
    
    // TODO: Implementar lógica específica del problema
    // Ejemplo: búsqueda, conteo, comparación, etc.
}
```

### Manejo de Casos Especiales
```cpp
if(N == 0) {
    // Manejar conjunto vacío
}

if(M == 0) {
    // Sin consultas que procesar
}
```

### Optimización de Memoria
```cpp
vector<int> Arreglo;
Arreglo.reserve(N);  // Reservar memoria de antemano
```

## Aplicaciones Potenciales

- **Sistemas de consulta**: Búsquedas en bases de datos ordenadas
- **Análisis estadístico**: Percentiles y rangos
- **Algoritmos de matching**: Comparación de conjuntos
- **Procesamiento de logs**: Búsqueda de eventos específicos

## Compilación

```bash
g++ -o Homunculo main.cpp -std=c++17
```

## Notas

- El código actual está incompleto y requiere implementación adicional
- El nombre "Homúnculo" sugiere un problema de transformación o creación
- La estructura sugiere un problema típico de consultas sobre datos ordenados