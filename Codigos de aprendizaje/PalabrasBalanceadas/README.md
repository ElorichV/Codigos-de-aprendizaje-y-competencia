# Palabras Balanceadas

Programa que verifica si las palabras tienen igual cantidad de letras mayúsculas y minúsculas.

## Descripción

Este programa determina si cada palabra de entrada está "balanceada", es decir, si contiene exactamente la misma cantidad de letras mayúsculas y minúsculas.

## Problema

Para cada palabra, contar:
- **Letras minúsculas**: a-z
- **Letras mayúsculas**: A-Z

Una palabra está balanceada si: `cantidad_minúsculas == cantidad_mayúsculas`

## Algoritmo

### Conteo de Caracteres
```cpp
int contU = 0, contL = 0;  // Upper y Lower case

for(int j = 0; j < Cadena.size(); j++) {
    if(islower(Cadena[j])) 
        contL++;
    else 
        contU++;
}
```

### Verificación
```cpp
if(contL == contU) 
    cout << "SI";
else 
    cout << "NO";
```

## Funciones Utilizadas

### `islower(char c)`
- **Retorna**: `true` si c es letra minúscula (a-z)
- **Incluye**: Solo letras del alfabeto inglés
- **Excluye**: Números, símbolos, espacios

### Comportamiento con Caracteres Especiales
```cpp
// El código asume que todo carácter no-minúscula es mayúscula
if(islower(Cadena[j])) contL++;
else contU++;  // ¡Incluye números y símbolos!
```

## Ejemplos

### Casos Balanceados
```
Entrada: "HoLa"
- Mayúsculas: H, L (2)
- Minúsculas: o, a (2)
Salida: SI
```

```
Entrada: "AbCdEf"  
- Mayúsculas: A, C, E (3)
- Minúsculas: b, d, f (3)
Salida: SI
```

### Casos No Balanceados
```
Entrada: "HOLA"
- Mayúsculas: H, O, L, A (4)
- Minúsculas: (0)
Salida: NO
```

```
Entrada: "hola"
- Mayúsculas: (0)  
- Minúsculas: h, o, l, a (4)
Salida: NO
```

### Casos Especiales
```
Entrada: "A1b2"
- Mayúsculas: A, 1, 2 (3) ← Los números cuentan como mayúsculas
- Minúsculas: b (1)
Salida: NO
```

## Complejidad

- **Tiempo**: O(N × M) donde N = número de palabras, M = longitud promedio
- **Espacio**: O(1) - solo variables de conteo

## Mejoras Posibles

### Manejo Correcto de Caracteres
```cpp
for(char c : Cadena) {
    if(islower(c)) contL++;
    else if(isupper(c)) contU++;
    // Ignorar números y símbolos
}
```

### Validación de Entrada
```cpp
bool esLetra(char c) {
    return islower(c) || isupper(c);
}
```

### Optimización
```cpp
// Terminar temprano si diferencia es muy grande
if(abs(contL - contU) > (Cadena.size() - j)) {
    // Imposible balancear
    break;
}
```

## Aplicaciones

### Validación de Contraseñas
Verificar que tengan balance entre mayúsculas y minúsculas.

### Análisis de Texto
Estudiar patrones de capitalización en documentos.

### Juegos de Palabras
Crear puzzles basados en balance de caracteres.

### Procesamiento de Datos
Validar formato de identificadores o códigos.

## Variantes del Problema

### Balance Flexible
Permitir diferencia de ±1 entre mayúsculas y minúsculas.

### Balance Múltiple
Verificar balance entre varios tipos de caracteres (letras, números, símbolos).

### Balance Posicional
Considerar la posición de mayúsculas y minúsculas.

## Compilación

```bash
g++ -o PalabrasBalanceadas main.cpp -std=c++17
```

## Notas

- El programa actual cuenta números y símbolos como mayúsculas
- Para uso real, considerar validar que solo se procesen letras
- La función `islower()` es específica para el alfabeto inglés