# STL - Parser de Tipos

Programa que parsea y valida declaraciones de tipos usando `pair` e `int` en C++.

## Descripción

Este programa implementa un parser recursivo que analiza declaraciones de tipos anidados usando `pair<tipo1, tipo2>` e `int`, validando la sintaxis y construyendo la representación final.

## Problema

Dado un número N de enteros esperados y una línea con declaración de tipos, el programa:
1. Valida que la sintaxis sea correcta
2. Cuenta que el número de `int` coincida con N
3. Construye la representación final del tipo

## Entrada

- **N**: Número de enteros esperados en la declaración
- **Línea de tipos**: Secuencia de palabras (`int`, `pair`) que forman la declaración

## Algoritmo Recursivo

### Función Principal: `check(pos)`

```cpp
int check(int pos) {
    if(pos >= Palabras.size()) return -1;  // Fuera de rango
    
    if(Palabras[pos] == "int") {
        Final += "int";
        ContI++;
        return pos + 1;  // Avanzar una posición
    } else {  // Es "pair"
        Final += "pair<";
        
        int L = check(pos + 1);    // Parsear primer tipo
        if(L == -1) return -1;
        
        Final += ",";
        
        int R = check(L);          // Parsear segundo tipo
        if(R == -1) return -1;
        
        Final += ">";
        return R;
    }
}
```

### Validaciones

1. **Sintaxis correcta**: El parser debe completarse sin errores
2. **Conteo de enteros**: `ContI == NumInt`
3. **Estructura válida**: Cada `pair` debe tener exactamente 2 tipos

## Ejemplos

### Ejemplo 1: Válido
**Entrada**:
```
2
pair int int
```

**Proceso**:
- `check(0)`: encuentra "pair"
- `check(1)`: encuentra "int" → ContI = 1
- `check(2)`: encuentra "int" → ContI = 2
- Resultado: `pair<int,int>`

### Ejemplo 2: Anidado
**Entrada**:
```
3
pair pair int int int
```

**Proceso**:
- `check(0)`: "pair" → `pair<`
- `check(1)`: "pair" → `pair<pair<`
- `check(2)`: "int" → `pair<pair<int`
- `check(3)`: "int" → `pair<pair<int,int>`
- `check(4)`: "int" → `pair<pair<int,int>,int>`

**Resultado**: `pair<pair<int,int>,int>`

### Ejemplo 3: Error
**Entrada**:
```
2
pair int
```

**Error**: Falta el segundo tipo del pair

## Parsing con StringStream

```cpp
string Linea;
getline(cin, Linea);
stringstream Lineas(Linea);

while(!Lineas.eof()) {
    string aux;
    Lineas >> aux;
    Palabras.push_back(aux);
}
```

## Validación Final

```cpp
int resp = -1;
if(NumInt - Pair >= 1) {  // Verificar que hay suficientes ints
    resp = check(0);
}

if(NumInt == ContI && resp != -1) {
    cout << Final;
} else {
    cout << "Error occurred";
}
```

## Complejidad

- **Tiempo**: O(n) donde n = número de tokens
- **Espacio**: O(n) para almacenar tokens y resultado

## Casos de Error

1. **Sintaxis incorrecta**: Parser no puede completar
2. **Conteo incorrecto**: Número de `int` ≠ N esperado
3. **Estructura incompleta**: `pair` sin suficientes tipos
4. **Tokens insuficientes**: Se acaban los tokens antes de completar

## Técnicas Utilizadas

- **Parsing recursivo**: Análisis sintáctico descendente
- **StringStream**: Separación de tokens
- **Validación múltiple**: Sintaxis + semántica
- **Construcción incremental**: Resultado se construye durante parsing

## Compilación

```bash
g++ -o STL main.cpp -std=c++17
```

## Aplicaciones

- Parsers de lenguajes de programación
- Validadores de sintaxis
- Analizadores de tipos
- Compiladores simples
- Procesamiento de configuraciones