# Treap Implícito

Implementación de Treap con índices implícitos para operaciones sobre secuencias.

## Descripción

Un Treap Implícito es una variante del Treap que no almacena claves explícitas, sino que usa la posición en la secuencia como clave implícita.

## Características

- Operaciones sobre rangos en O(log n)
- Inserción y eliminación en cualquier posición
- Consultas de rango (suma, mínimo, máximo)
- Reversión de rangos
- Split y merge por posición

## Operaciones Principales

- `insert(pos, value)` - Insertar en posición
- `delete(pos)` - Eliminar de posición
- `query(l, r)` - Consulta en rango [l, r]
- `reverse(l, r)` - Revertir rango [l, r]
- `split(pos)` - Dividir en posición
- `merge(left, right)` - Unir secuencias

## Aplicaciones

- Operaciones sobre arrays dinámicos
- Reversión eficiente de rangos
- Consultas de rango con modificaciones
- Simulación de operaciones de cortar y pegar

## Complejidad

- Tiempo: O(log n) por operación
- Espacio: O(n)

## Compilación

```bash
g++ -o TreapImplicito main.cpp
```