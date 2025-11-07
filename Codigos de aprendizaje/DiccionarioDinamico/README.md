# Diccionario Dinámico

Programa que implementa un diccionario dinámico para comprimir texto reemplazando palabras repetidas por números.

## Descripción

Este programa lee líneas de texto y para cada línea:
- La primera vez que aparece una palabra, la imprime tal como está
- Las siguientes veces, la reemplaza por un número secuencial
- Al final de cada línea, reinicia el diccionario

## Algoritmo

### Estructura Principal
```cpp
map<string, int> Mapita;  // Diccionario palabra → número
int Cont = 1;             // Contador secuencial
```

### Procesamiento por Línea
```cpp
while(!cin.eof()) {
    getline(cin, Palabra);
    stringstream Entrada(Palabra);
    int Cont = 1;
    
    while(!Entrada.eof()) {
        Entrada >> Palabra;
        
        if(Mapita[Palabra] != 0) {
            cout << Mapita[Palabra] << ' ';  // Palabra ya vista
        } else {
            Mapita[Palabra] = Cont++;
            cout << Palabra << ' ';          // Primera vez
        }
    }
    cout << '\n';
    Mapita.clear();  // Reiniciar para próxima línea
}
```

## Ejemplo de Ejecución

**Entrada**:
```
hola mundo hola
mundo nuevo mundo hola
```

**Procesamiento Línea 1**:
- "hola" → primera vez → imprime "hola", asigna número 1
- "mundo" → primera vez → imprime "mundo", asigna número 2  
- "hola" → ya vista → imprime "1"

**Salida Línea 1**: `hola mundo 1`

**Procesamiento Línea 2** (diccionario reiniciado):
- "mundo" → primera vez → imprime "mundo", asigna número 1
- "nuevo" → primera vez → imprime "nuevo", asigna número 2
- "mundo" → ya vista → imprime "1"
- "hola" → primera vez → imprime "hola", asigna número 3

**Salida Línea 2**: `mundo nuevo 1 hola`

## Características Técnicas

### Uso de StringStream
```cpp
stringstream Entrada(Palabra);
while(!Entrada.eof()) {
    Entrada >> Palabra;
    // Procesar palabra
}
```
- Separa automáticamente por espacios
- Maneja múltiples espacios consecutivos
- Ignora espacios al inicio/final

### Map como Diccionario
- **Acceso O(log n)**: Búsqueda eficiente
- **Inserción automática**: `Mapita[palabra]` crea entrada si no existe
- **Valor por defecto**: Nuevas entradas inician en 0

### Reinicio del Diccionario
```cpp
Mapita.clear();  // Elimina todas las entradas
```
- Cada línea es independiente
- Numeración reinicia desde 1
- Memoria se libera automáticamente

## Complejidad

- **Tiempo por línea**: O(W log W) donde W = palabras únicas
- **Espacio por línea**: O(W) para almacenar el diccionario
- **Total**: O(L × W log W) donde L = líneas

## Aplicaciones

### Compresión de Texto
- Reducir tamaño de archivos con palabras repetidas
- Optimización de transmisión de datos
- Preprocesamiento para algoritmos de compresión

### Análisis de Texto
- Conteo de frecuencias de palabras
- Identificación de patrones de repetición
- Estadísticas de vocabulario

### Procesamiento de Logs
- Compresión de logs con patrones repetitivos
- Análisis de eventos recurrentes
- Optimización de almacenamiento

## Variantes Posibles

### Diccionario Global
```cpp
// No hacer clear() entre líneas
// Mantener numeración continua
```

### Con Frecuencias
```cpp
map<string, pair<int, int>> Mapita;  // {número, frecuencia}
```

### Límite de Diccionario
```cpp
if(Mapita.size() >= MAX_SIZE) {
    // Reiniciar o usar LRU
}
```

## Compilación

```bash
g++ -o DiccionarioDinamico main.cpp -std=c++17
```

## Casos Especiales

- **Líneas vacías**: Se procesan normalmente
- **Palabras con puntuación**: Se tratan como palabras diferentes
- **Case sensitivity**: "Hola" ≠ "hola"
- **EOF**: El programa termina al encontrar fin de archivo