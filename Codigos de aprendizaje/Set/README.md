# Set - Conjuntos en C++

Demostración completa del uso de `set` y `multiset` de la STL de C++.

## Descripción

Este programa ilustra las operaciones fundamentales con conjuntos (`set` y `multiset`), incluyendo inserción, búsqueda, iteración y operaciones de rango.

## Estructura de Datos - Set

### Características Principales
- **Árbol balanceado**: Implementado como árbol rojo-negro
- **Ordenamiento automático**: Elementos siempre ordenados
- **Unicidad**: `set` no permite duplicados, `multiset` sí
- **Complejidad**: O(log N) para inserción, búsqueda y eliminación

### Representación Interna
```
Ejemplo con elementos {2,4,5,7,8,9,11}:

         7
       /   \
      /     \
     4       9
    / \     / \
   /   \   /   \
  2     5 8    11
```

## Operaciones Básicas

### Inserción y Modificación
```cpp
multiset<int> conjunto;

// Inserción múltiple
conjunto.insert({40,50,10,60,20});
conjunto.insert(50);  // Permite duplicados en multiset

// Eliminación
int eliminados = conjunto.erase(50);  // Elimina TODOS los 50
```

### Consultas y Búsqueda
```cpp
// Verificar existencia
bool existe = conjunto.find(100) != conjunto.end();

// Contar ocurrencias
int cantidad = conjunto.count(50);

// Búsquedas de rango
auto lower = conjunto.lower_bound(30);  // Primer elemento >= 30
auto upper = conjunto.upper_bound(30);  // Primer elemento > 30
auto range = conjunto.equal_range(50);  // Rango de elementos == 50
```

## Métodos de Iteración

### Iteración Moderna (C++11+)
```cpp
for(int elemento : conjunto) {
    cout << elemento << " ";
}
```

### Iteración Clásica
```cpp
set<int>::iterator it;
for(it = conjunto.begin(); it != conjunto.end(); it++) {
    int valor = *it;
    cout << valor << " ";
}
```

### Iteración por Rango Específico
```cpp
// Imprimir solo elementos con valor 50
for(auto it = conjunto.lower_bound(50); 
    it != conjunto.upper_bound(50); 
    it++) {
    cout << *it << " ";
}
```

## Operaciones de Rango

### Lower Bound vs Upper Bound
```cpp
// Para conjunto = {10, 20, 30, 40, 50, 50, 60}
cout << *conjunto.lower_bound(50);  // 50 (primer 50)
cout << *conjunto.upper_bound(50);  // 60 (después del último 50)

// Para valor no existente (35)
cout << *conjunto.lower_bound(35);  // 40 (primer elemento >= 35)
cout << *conjunto.upper_bound(35);  // 40 (primer elemento > 35)
```

### Equal Range
```cpp
auto rango = conjunto.equal_range(50);
cout << "Primer 50: " << *rango.first << "\n";
cout << "Después del último 50: " << *rango.second << "\n";
```

## Diferencias: Set vs Multiset

| Característica | Set | Multiset |
|----------------|-----|----------|
| **Duplicados** | ❌ No permite | ✅ Permite |
| **Inserción** | Puede fallar | Siempre exitosa |
| **Count()** | Retorna 0 o 1 | Retorna cantidad real |
| **Erase()** | Elimina 1 elemento | Elimina TODOS los iguales |

### Ejemplo de Diferencias
```cpp
set<int> s;
multiset<int> ms;

s.insert(5);   s.insert(5);   // s = {5}
ms.insert(5);  ms.insert(5);  // ms = {5, 5}

s.count(5);    // Retorna 1
ms.count(5);   // Retorna 2

s.erase(5);    // Elimina el único 5
ms.erase(5);   // Elimina AMBOS 5s
```

## Operaciones Avanzadas

### Copia de Conjuntos
```cpp
// Crear conjunto a partir de otro
set<int> copia(conjunto.cbegin(), conjunto.cend());

// Copia por asignación
set<int> otro = conjunto;
```

### Iteradores Reversos
```cpp
// Iterar en orden descendente
for(auto it = conjunto.rbegin(); it != conjunto.rend(); it++) {
    cout << *it << " ";
}
```

### Operaciones de Conjunto
```cpp
set<int> a = {1, 2, 3, 4};
set<int> b = {3, 4, 5, 6};
set<int> resultado;

// Intersección
set_intersection(a.begin(), a.end(), 
                b.begin(), b.end(),
                inserter(resultado, resultado.begin()));
// resultado = {3, 4}
```

## Complejidad de Operaciones

| Operación | Complejidad | Descripción |
|-----------|-------------|-------------|
| `insert()` | O(log N) | Inserción balanceada |
| `find()` | O(log N) | Búsqueda binaria |
| `erase()` | O(log N) | Eliminación y rebalanceo |
| `count()` | O(log N + K) | K = número de elementos iguales |
| `lower_bound()` | O(log N) | Búsqueda binaria |
| `upper_bound()` | O(log N) | Búsqueda binaria |

## Aplicaciones Prácticas

### Eliminación de Duplicados
```cpp
vector<int> datos = {1, 2, 2, 3, 3, 3, 4};
set<int> unicos(datos.begin(), datos.end());
// unicos = {1, 2, 3, 4}
```

### Mantenimiento de Orden
```cpp
set<string> nombres;
nombres.insert("Carlos");
nombres.insert("Ana");
nombres.insert("Bruno");
// Automáticamente ordenado: {"Ana", "Bruno", "Carlos"}
```

### Consultas de Rango Eficientes
```cpp
// Contar elementos en rango [a, b]
int contar_rango(set<int>& s, int a, int b) {
    return distance(s.lower_bound(a), s.upper_bound(b));
}
```

## Compilación

```bash
g++ -o Set main.cpp -std=c++17
```

## Notas Importantes

- **No acceso directo**: No hay `operator[]` como en `vector`
- **Iteradores estables**: No se invalidan al insertar/eliminar otros elementos
- **Modificación**: Para cambiar un elemento, hay que eliminarlo e insertarlo nuevamente
- **Comparador personalizado**: Se puede definir criterio de ordenamiento propio