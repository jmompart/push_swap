*Este proyecto ha sido creado como parte del currículo de 42 por vamaro-v, jmompart.*

## Descripción
**Push_swap** es un proyecto algorítmico cuyo objetivo es ordenar una lista de enteros 
utilizando únicamente dos stacks (`a` y `b`) y un conjunto limitado de operaciones 
permitidas.

El programa debe calcular y mostrar la **secuencia más corta posible de instrucciones** 
para ordenar los datos en orden ascendente, colocando el menor elemento en la cima del 
stack `a`.

Este proyecto pone el foco en:

- Complejidad algorítmica (Big-O)
- Optimización del número de operaciones
- Diseño de estrategias adaptativas
- Manipulación eficiente de estructuras de datos

Además, el programa debe implementar **múltiples algoritmos de ordenación** y seleccionar 
el más adecuado según el grado de desorden de la entrada.

### Operaciones permitidas

| Operación | Descripción |
|----------|-------------|
sa | Intercambia los dos primeros elementos de `a`
sb | Intercambia los dos primeros elementos de `b`
ss | `sa` y `sb` simultáneamente
pa | Mueve el primer elemento de `b` a `a`
pb | Mueve el primer elemento de `a` a `b`
ra | Rotación hacia arriba de `a`
rb | Rotación hacia arriba de `b`
rr | `ra` y `rb` simultáneamente
rra | Rotación inversa de `a`
rrb | Rotación inversa de `b`
rrr | `rra` y `rrb` simultáneamente

### Algoritmos elegidos
#### O(n²)
Usamos **Seleccion Sort** Elegido para listas muy pequeñas o casi ordenadas, ya que su implementación es sencilla y fácil de controlar.
- Garantiza que el mínimo se coloca en su posición correcta en cada iteración.
- Aunque es ineficiente para grandes tamaños (O(n²)), con pocos elementos es rápido y genera pocos movimientos, especialmente útil cuando el desorden es bajo.

#### O(n√n)
Diseñado para listas de tamaño intermedio, **chunk sort** divide el stack en √n bloques o “chunks”.
- Cada chunk se mueve a un stack auxiliar y luego se recoloca en orden.
- Optimiza la cantidad de operaciones respecto a un O(n²) completo, reduciendo movimientos innecesarios.
- Es un buen balance entre simplicidad y eficiencia cuando la lista no es demasiado grande o está muy desordenada.

#### O(n log n)
Elegimos **radix sort (LSD)** para listas muy desordenadas.
- Ordena los elementos bit a bit usando un stack auxiliar, garantizando O(n log n) en el número de movimientos.
- Muy eficiente en operaciones con enteros y cumple los requisitos de complejidad para grandes volúmenes de datos.
- Es estable y no requiere comparaciones directas, lo que evita bucles anidados innecesarios.

#### Adaptativo
Hemos diseñado este algoritmo pensando en la ordenacion del stack y si este tenia un tamaño demasiado pequeño:
- Desorden bajo (< 0.2) o stack muy pequeño (<6 elementos) -> **Seleccion Sort adaptado a O(n)**
- Desorden medio (0.2 ≤ desorden < 0.5) -> **chunk sort**
- Desorden alto (≥ 0.5) -> **radix sort (LSD)**

## Instrucciones
El makefile se ejecutará abriendo la carpeta raíz en un terminal y usando el comando 
'make' se compilará la libreria con las opciones -Wall -Werror -Wextra.
	
Adicionalmente se pueden usar los comandos 'clean', 'fclean' para limpiar los archivos
y 're' para limpiar y volver a compilar.
	
### Ejecución del programa

Una vez compilado, el ejecutable se llamará:

    ./push_swap

La sintaxis completa es:

    ./push_swap [--bench] [--estrategia] numeros_a_ordenar

### Opciones disponibles
--bench (opcional)

Activa el modo benchmark.
El programa mostrará:

- Número total de operaciones realizadas

- Conteo individual de cada operación (sa, pb, ra, etc.)

- Estrategia utilizada

- Índice de desorden calculado

Esta opción es útil para analizar el rendimiento de cada algoritmo.

### Estrategias disponibles

Se debe indicar una de las siguientes estrategias:

    --simple
Utiliza el algoritmo Selection Sort (O(n²)).
Recomendado para listas pequeñas o casi ordenadas.

    --medium
Utiliza Chunk Sort (O(n√n)).
Adecuado para tamaños intermedios.

    --complex
Utiliza Radix Sort (O(n log n)).
Recomendado para listas grandes o muy desordenadas.

    --adaptative
Selecciona automáticamente la estrategia más eficiente según:

- Tamaño del stack

- Nivel de desorden calculado

### Números a ordenar

Hace referencia a la lista de enteros que se desea ordenar.

Ejemplo:

    ./push_swap --adaptative 5 2 9 1 3

El programa imprimirá en la salida estándar la secuencia de operaciones necesarias para ordenar los números.

## Contribuciones
Hemos estado trabajando juntos presencialmente durante todo el proceso.

## Recursos
### Aprendizaje de algoritmos
• https://www.alg0.dev/
• https://www.youtube.com/watch?v=OaG81sDEpVk

### Inteligencia artificial
• Aclarar y adaptar el comportamiento de los posibles algoritmos a elegir.
• Pulimiento de codigo.
