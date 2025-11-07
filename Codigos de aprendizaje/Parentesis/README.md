# Paréntesis

Programa que valida expresiones con múltiples tipos de paréntesis y cuenta las correcciones necesarias.

## Descripción

Este programa verifica si una expresión con paréntesis está balanceada y cuenta cuántas correcciones son necesarias para que los tipos de paréntesis coincidan correctamente.

## Tipos de Paréntesis Soportados

```cpp
Val['<'] = 1;  Val['>'] = 2;   // Menor/Mayor que
Val['('] = 3;  Val[')'] = 4;   // Paréntesis redondos  
Val['{'] = 5;  Val['}'] = 6;   // Llaves
Val['['] = 7;  Val[']'] = 8;   // Corchetes
```

### Patrón de Numeración
- **Impares**: Paréntesis de apertura
- **Pares**: Paréntesis de cierre
- **Parejas**: (1,2), (3,4), (5,6), (7,8)

## Algoritmo

### Validación con Stack
```cpp
stack<int> Pila;
int Cont = 0;  // Contador de correcciones

for(char c : Cadena) {
    int val = value(c);
    
    if(val % 2 == 1) {  // Paréntesis de apertura
        Pila.push(val);
    } else {            // Paréntesis de cierre
        if(Pila.empty()) {
            cout << "imposible";
            return;
        }
        
        if(Pila.top() + 1 != val) {
            Cont++;  // Tipos no coinciden
        }
        Pila.pop();
    }
}
```

### Condiciones de Validez
1. **Balance**: Cada apertura debe tener su cierre
2. **Orden**: Los cierres deben seguir el orden LIFO
3. **Tipo**: Cada paréntesis debe cerrar con su tipo correspondiente

## Ejemplos

### Caso Válido sin Correcciones
```
Entrada: "({[<>]})"
Proceso:
- '(' → push(3)
- '{' → push(5)  
- '[' → push(7)
- '<' → push(1)
- '>' → pop(), 1+1=2 ✓
- ']' → pop(), 7+1=8 ✓
- '}' → pop(), 5+1=6 ✓
- ')' → pop(), 3+1=4 ✓

Salida: 0
```

### Caso con Correcciones
```
Entrada: "([)]"
Proceso:
- '(' → push(3)
- '[' → push(7)
- ')' → pop(), 7+1≠4, Cont++
- ']' → pop(), 3+1≠8, Cont++

Salida: 2
```

### Caso Imposible
```
Entrada: "((("
Proceso:
- '(' → push(3)
- '(' → push(3)  
- '(' → push(3)
- Final: Pila no vacía

Salida: "imposible"
```

```
Entrada: ")))"
Proceso:
- ')' → Pila vacía

Salida: "imposible"
```

## Lógica de Correcciones

### ¿Cuándo se Cuenta una Corrección?
```cpp
if(Pila.top() + 1 != val) {
    Cont++;
}
```

Una corrección se necesita cuando el tipo de cierre no coincide con el tipo de apertura esperado.

### Ejemplos de Correcciones
- `(]` → Necesita cambiar `]` por `)` (1 corrección)
- `{)` → Necesita cambiar `)` por `}` (1 corrección)  
- `<}` → Necesita cambiar `}` por `>` (1 corrección)

## Complejidad

- **Tiempo**: O(N) donde N = longitud de la cadena
- **Espacio**: O(N) para el stack en el peor caso

## Casos Especiales

### Cadena Vacía
```
Entrada: ""
Salida: 0
```

### Solo Aperturas
```
Entrada: "((("
Salida: "imposible"
```

### Solo Cierres  
```
Entrada: ")))"
Salida: "imposible"
```

### Tipos Mixtos Válidos
```
Entrada: "({<[>]})"
Salida: 2  (< cierra con >, [ cierra con })
```

## Aplicaciones

### Validadores de Código
- Verificar sintaxis en lenguajes de programación
- IDEs para resaltar errores de paréntesis
- Compiladores para análisis léxico

### Procesadores de Texto
- Validar fórmulas matemáticas
- Verificar estructura de documentos
- Análisis de expresiones regulares

### Editores
- Auto-completado de paréntesis
- Detección de errores de sintaxis
- Sugerencias de corrección

## Compilación

```bash
g++ -o Parentesis main.cpp -std=c++17
```

## Extensiones Posibles

### Más Tipos de Paréntesis
Agregar soporte para otros delimitadores como `«»` o `‹›`.

### Corrección Automática
Sugerir qué cambios hacer para balancear la expresión.

### Análisis Detallado
Reportar posición exacta de cada error encontrado.