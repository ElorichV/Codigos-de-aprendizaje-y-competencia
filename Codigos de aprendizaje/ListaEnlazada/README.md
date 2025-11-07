# Lista Enlazada

Implementación básica de una lista enlazada simple en C++.

## Descripción

Este programa implementa una estructura de datos de lista enlazada simple con operaciones básicas de inserción y recorrido.

## Estructuras

### Nodo
```cpp
struct nodo {
    int val;              // Valor almacenado
    nodo *siguiente;      // Puntero al siguiente nodo
    nodo(int valor);      // Constructor
};
```

### Lista Enlazada
```cpp
struct lista_enlazada {
    nodo *primero;        // Puntero al primer nodo
    nodo *ultimo;         // Puntero al último nodo
    lista_enlazada();     // Constructor
};
```

## Operaciones

### Inserción (push)
- Agrega un elemento al final de la lista
- Maneja casos especiales (lista vacía)
- Actualiza punteros primero y último

### Recorrido
- Itera desde el primer nodo hasta el último
- Imprime todos los valores almacenados

## Algoritmo

1. **Inicialización**: Crear lista vacía con punteros NULL
2. **Inserción**: 
   - Si lista vacía: nuevo nodo es primero y último
   - Si no vacía: agregar al final y actualizar último
3. **Recorrido**: Seguir punteros desde primero hasta NULL

## Complejidad

- **Inserción**: O(1) - inserción al final
- **Recorrido**: O(n) - visitar todos los nodos
- **Espacio**: O(n) - un nodo por elemento

## Ejemplo de Uso

El programa inserta números del 0 al 9 y los imprime:
```
Salida: 0 1 2 3 4 5 6 7 8 9
```

## Compilación

```bash
g++ -o ListaEnlazada main.cpp -std=c++17
```

## Aplicaciones

- Base para estructuras más complejas
- Implementación de pilas y colas
- Manejo dinámico de memoria
- Fundamento para árboles y grafos