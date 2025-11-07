# Persistent Segment Tree

Implementación de Segment Tree Persistente para consultas históricas.

## Descripción

Un Segment Tree Persistente mantiene todas las versiones históricas del árbol, permitiendo consultas sobre estados anteriores de la estructura.

## Características

- Consultas sobre versiones anteriores
- Espacio eficiente mediante compartición de nodos
- Operaciones en O(log n) tiempo y espacio por actualización
- Soporte para consultas de rango en cualquier versión

## Operaciones Principales

- `update(version, pos, value)` - Actualizar posición en nueva versión
- `query(version, l, r)` - Consultar rango en versión específica
- `build()` - Construir versión inicial
- `getVersion(v)` - Obtener referencia a versión v

## Aplicaciones

- Consultas históricas sobre arrays
- Problemas con restricciones temporales
- Algoritmos que requieren "deshacer" operaciones
- Estructuras de datos funcionales

## Ventajas

- Acceso a cualquier versión anterior
- Compartición eficiente de memoria
- Inmutabilidad de versiones anteriores

## Complejidad

- Tiempo: O(log n) por operación
- Espacio: O(n + q log n) donde q es el número de actualizaciones

## Compilación

```bash
g++ -o PersisSegTree main.cpp
```