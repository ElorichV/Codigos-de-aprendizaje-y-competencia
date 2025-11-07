# Abriendo Puerta

Problema que simula el proceso de eliminación en una lista circular para encontrar la posición inicial correcta.

## Descripción

Este problema implementa una variante del famoso "Problema de Josefo". Dadas P personas en círculo y una secuencia de movimientos, se eliminan personas una por una hasta que queda solo una. El objetivo es determinar la posición inicial de una persona específica R para que sea la última en quedar.

## Entrada

- **P**: Número total de personas (posiciones 1 a P)
- **R**: Persona que debe quedar al final
- **Secuencia de movimientos**: Para cada eliminación

## Salida

La posición inicial donde debe colocarse la persona R para ser la última.

## Algoritmo

### Estructura de Lista Circular

```cpp
template <typename TIPO>
struct NODO {
    int next;     // Índice del siguiente nodo
    TIPO dat;     // Dato almacenado
};

template <typename TIPO>
struct lista {
    vector<NODO<TIPO>> dato;
    int primero, actual, ultimo;
    int cuantos;  // Número de elementos
};
```

### Operaciones Principales

1. **Create()**: Inicializar lista con primer elemento
2. **Add()**: Agregar elemento al final (mantiene circularidad)
3. **Move()**: Mover cierta cantidad de posiciones
4. **Erase()**: Eliminar elemento actual y ajustar punteros

### Proceso de Eliminación

1. Crear lista circular con personas 1 a P
2. Para cada movimiento:
   - Eliminar persona actual
   - Mover según el número dado
3. Continuar hasta que quede solo una persona

### Cálculo de Posición Inicial

Una vez conocida la posición final `ultima`, calcular dónde debe empezar R:

```cpp
if (R == ultima) {
    inicial = 1;
} else if (ultima < R) {
    inicial = R - (ultima - 1);
} else {
    inicial = P - (ultima - R - 1);
}
```

## Complejidad

- **Tiempo**: O(P × M) donde M es el promedio de movimientos
- **Espacio**: O(P) para almacenar la lista circular

## Características Técnicas

- **Lista circular**: El último elemento apunta al primero
- **Eliminación dinámica**: Ajusta punteros al eliminar elementos
- **Navegación**: Permite moverse en círculo eficientemente

## Aplicaciones

- Problema de Josefo y variantes
- Simulación de procesos circulares
- Algoritmos de eliminación por turnos
- Estructuras de datos circulares

## Compilación

```bash
g++ -o AbriendoPuerta main.cpp -std=c++17
```

## Notas

- Implementación personalizada de lista circular
- Manejo cuidadoso de punteros en eliminaciones
- Cálculo inverso para encontrar posición inicial
- Optimizado para competencias de programación