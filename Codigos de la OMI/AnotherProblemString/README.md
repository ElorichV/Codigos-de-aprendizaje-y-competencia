# Another Problem String

Problema que cuenta subcadenas cuya suma de dígitos es exactamente K usando sumas prefijas.

## Descripción

Dada una cadena de dígitos y un valor K, el programa cuenta cuántas subcadenas tienen una suma de dígitos igual a K.

## Problema

Para una cadena como "1234" y K=5:
- Subcadenas posibles: "1", "2", "3", "4", "12", "23", "34", "123", "234", "1234"
- Sumas: 1, 2, 3, 4, 3, 5, 7, 6, 9, 10
- Subcadenas con suma 5: "23" (1 subcadena)

## Algoritmo - Sumas Prefijas

### Concepto Clave
Si `suma[i]` es la suma de dígitos desde el inicio hasta la posición i, entonces:
- Suma de subcadena [j, i] = `suma[i] - suma[j-1]`
- Queremos: `suma[i] - suma[j-1] = K`
- Por tanto: `suma[j-1] = suma[i] - K`

### Implementación

```cpp
vector<long long> ocurrencias;  // Contador de cada suma prefija
long long acumulado = 0;        // Suma prefija actual
long long Resultado = 0;

ocurrencias[0] = 1;  // Suma vacía = 0, ocurre 1 vez

for(int i = 0; i < Cadena.size(); i++) {
    acumulado += (Cadena[i] - '0');
    
    if(acumulado >= K) {
        Resultado += ocurrencias[acumulado - K];
    }
    
    ocurrencias[acumulado]++;
}
```

### ¿Por qué Funciona?

1. **Suma prefija**: `acumulado` = suma desde inicio hasta posición actual
2. **Búsqueda**: Para cada posición i, buscar cuántas posiciones j anteriores tienen `suma[j] = acumulado - K`
3. **Conteo**: `ocurrencias[acumulado - K]` nos da exactamente esa cantidad

## Ejemplo Detallado

**Entrada**: K=5, Cadena="1234"

| i | Dígito | acumulado | acumulado-K | ocurrencias[acumulado-K] | Resultado |
|---|--------|-----------|-------------|--------------------------|-----------|
| - | -      | 0         | -           | ocurrencias[0]=1         | 0         |
| 0 | '1'    | 1         | -4          | 0                        | 0         |
| 1 | '2'    | 3         | -2          | 0                        | 0         |
| 2 | '3'    | 6         | 1           | ocurrencias[1]=1         | 1         |
| 3 | '4'    | 10        | 5           | ocurrencias[5]=0         | 1         |

**Explicación del resultado**:
- En i=2: acumulado=6, buscamos ocurrencias[1]=1
- Esto significa que hay 1 subcadena que termina en posición 2 con suma 5
- Esa subcadena es desde posición 1 hasta 2: "23" (suma = 2+3 = 5)

## Complejidad

- **Tiempo**: O(N) donde N = longitud de la cadena
- **Espacio**: O(S) donde S = suma máxima posible (≤ 9×N)

## Casos Especiales

### K = 0
```
Entrada: K=0, Cadena="1230"
Resultado: 1 (subcadena vacía antes del primer dígito)
```

### Todos los dígitos suman K
```
Entrada: K=3, Cadena="111"  
Resultado: 3 (subcadenas "1", "1", "1")
```

### K mayor que suma total
```
Entrada: K=100, Cadena="123"
Resultado: 0 (imposible alcanzar suma 100)
```

## Optimizaciones

### Límite de Memoria
```cpp
// Solo almacenar hasta la suma máxima necesaria
int maxSum = min(K + 9 * Cadena.size(), MAX_MEMORY);
ocurrencias.resize(maxSum + 1);
```

### Verificación Temprana
```cpp
if(acumulado >= K) {
    Resultado += ocurrencias[acumulado - K];
}
```

## Aplicaciones

### Análisis de Secuencias
- Encontrar patrones en datos numéricos
- Análisis de códigos de barras
- Verificación de checksums

### Problemas de Competencia
- Subcadenas con propiedades específicas
- Conteo eficiente con restricciones
- Optimización de fuerza bruta

## Técnica General

Este problema demuestra la técnica de **"Prefix Sum + HashMap"**:
1. Calcular sumas prefijas
2. Para cada posición, buscar complementos en posiciones anteriores
3. Usar estructura de datos para conteo eficiente

## Compilación

```bash
g++ -o AnotherProblemString main.cpp -std=c++17
```

## Variantes

- Subcadenas con suma múltiplo de K
- Subcadenas con suma en rango [A, B]
- Subcadenas con producto igual a K