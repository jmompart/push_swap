> _Este proyecto ha sido creado como parte del currículo de 42 por <vamaro-v>_

## Descripcion
Este proyecto busca crear una libreria de funciones con nombre libft, con diversas funciones que seran utiles en proximos proyectos

Se han echo las siguientes funciones:

### Parte 1:
| File name        | Description |
|------------------|-------------|
| ft_isalpha.c     |Función que comprueba si un caracter es alfabetico (abc..).|
| ft_isdigit.c     |Función que comprueba si un caracter es un digito (1,2,3..).|
| ft_isalnum.c     |Función que comprueba si un caracter es alfanumerico (1,2,a,b..).|
| ft_isascii.c     |Función que comprueba si un caracter esta dentor de el rango ASCII.|
| ft_isprint.c     |Función que comprueba si un caracter es printeable.|
| ft_strlen.c      |Función que devuelve la longitud de una cadena de caracteres.|
| ft_memset.c      |Funcion que rellena los primeros n bytes de un area de memoria con un caracter c.|
| ft_bzero.c       |Función que rellena los primeros n bytes de un area de memoria con un NULL ('\0').|
| ft_memcpy.c      |Función que copia los primeros n bytes de un area de memoria en otra area de memoria destino.|
| ft_memmove.c     |Función que copia los primeros n bytes de un area de memoria en otra area de memoria destino. Pero es segura si las areas de memoria se solapan.|
| ft_strlcpy.c     |Función que copia n - 1 caracteres de un array de caracteres (fuente) en otro array de caracteres (destino), asegurandose que este tiene espacio suficiente y terminara en NULL ('\0'). Esta devuelve la longitud total del array de caracteres que ha intentado copiar (Longitud de fuente).|
| ft_strlcat.c     |Función que copia n - 1 caracteres de un array de caracteres (Fuente) al final de otro array de caracteres (destino), asegurandose que este tiene espacio suficiente y terminara en NULL ('\0'). Esta devuelve la longitud total del array de caracteres que ha intentado crear (Longitud de fuente + destino).|
| ft_toupper.c     |Función que transforma un caracter si es minuscula a mayuscula.|
| ft_tolower.c     |Función que transforma un caracter si es mayuscula a minuscula.|
| ft_strchr.c      |Función que devuelve un puntero a la direccion de la primera ocurrencia del caracter c en un array de caracteres.|
| ft_strrchr.c     |Función que devuelve un puntero a la direccion de la ultima ocurrencia del caracter c en un array de carateres.|
| ft_strncmp.c     |Función que compara los primeros n caracteres de dos arrays de caracteres, esta devuelve un valor integer que es el resultado de la comparacion.|
| ft_memchr.c      |Función que devuelve un puntero a la direccion de la primera ocurrencia del caracter c en un espacio de memoria.|
| ft_memcmp.c      |Función que compara los primeros n bytes de dos areas de memoria (interpretados como unsigned chars), esta devuelve un valor integer que es el resultado de la comparacion.|
| ft_strnstr.c     |Función que devuelve un puntero a la direccion de la primera ocurrencia de un array de caracteres (little) dentro de un array de caracteres mas grande (big).|
| ft_atoi.c        |Función que convierte una serie de caracteres que interpreten un numero en un integer, gestionando tambien los numeros negativos.|
| ft_calloc.c      |Función que reserva y devuelve un puntero al inicio de un area de memoria, en la que se llena todos los bytes reservados de zeros (NULLs).|
| ft_strdup.c      |Función que devuelve un puntero a un nuevo array de caracteres con memoria reservada, que es una copia de un array de caracters (Fuente).|

### Parte 2:
| File name        | Description |
|------------------|-------------|
| ft_substr.c      |Reserva memoria (con malloc(3)) y devuelve una subcadena de caracteres de la cadena ‘s’.La subcadena comienza en el índice ‘start ’ y tiene una longitud máxima ‘len ’.|
| ft_strjoin.c     |Reserva memoria (con malloc(3)) y devuelve una nueva cadena de caracteres, formada por la concatenación de ‘s1’ y ‘s2’.|
| ft_strtrim.c     |Reserva memoria (con malloc(3)) y devuelve una copia de ‘s1’ con los caracteres de ‘set ’eliminados al principio y al final.|
| ft_split.c       |Reserva memoria (utilizando malloc(3)) y devuelve un arreglo (array ) de cadenas obtenido al dividir la cadena ‘s’ en subcadenas utilizando el carácter ‘c’ como delimitador. El arreglo debe terminar con un puntero a NULL.|
| ft_itoa.c        |Reserva memoria (utilizando malloc(3)) y devuelve una cadena que represente el valor del número entero recibido como argumento. Debe ser capaz de manejar números negativos|
| ft_strmapi.c     |Aplica la función ‘f’ a cada carácter de la cadena ‘s’, pasando su índice como primer argumento y el propio carácter como segundo argumento. Se crea una nueva cadena (utilizando malloc(3)) para almacenar los resultados de las sucesivas aplicaciones de ‘f’.|
| ft_striteri.c    |Aplica la función ‘f’ a cada carácter de la string ‘s’, pasando como parámetros el índice de cada carácter dentro de ‘s’ y la dirección del propio carácter, que puede modificarse si es necesario.|
| ft_putchar_fd.c  |Envía el carácter ‘c’ al descriptor de archivo (file descriptor ) especificado.|
| ft_putstr_fd.c   |Envía la cadena ‘s’ al descriptor de archivo especificado.|
| ft_putendl_fd.c  |Envía la cadena ‘s’ al descriptor de archivo dado, seguido de un salto de línea.|
| ft_putnbr_fd.c   |Escribe el número entero ‘n’ en el descriptor de archivo dado.|

### Parte 3:
| File name        | Description |
|------------------|-------------|
| ft_lstnew.c      |Reserva memoria (usando malloc(3)) y devuelve un nuevo nodo. La variable ‘content’ se inicializa con el contenido del parámetro ‘content’. Mientras que la variable ‘next’ se inicializa con NULL.|
| ft_lstadd_front.c|Añade el nodo ‘new’ al principio de la lista ‘lst’.|
| ft_lstsize.c     |Cuenta el número de nodos de una lista.|
| ft_lstlast.c     |Cuenta el número de nodos de una lista.|
| ft_lstadd_back.c |Añade el nodo ‘new’ al final de la lista ‘lst’.|
| ft_lstdelone.c   |Recibe como parámetro un nodo ‘lst’ y libera la memoria del contenido utilizando la función ‘del’ dada como parámetro. También libera el nodo en sí mismo, pero no libera el siguiente nodo.|
| ft_lstclear.c    |Elimina y libera el nodo ‘lst’ dado y todos los consecutivos del mismo, utilizando la función ‘del’ y free(3). Al final, el puntero a la lista debe ser NULL|
| ft_lstiter.c     |Itera la lista ‘lst’ y aplica la función ‘f’ en el contenido de cada nodo.|
| ft_lstmap.c      |Itera la lista ‘lst’ y aplica la función ‘f’ al contenido de cada nodo. Crea una lista resultante de aplicar sucesivamente la función ‘f’ a cada nodo. La función ‘del’ se utiliza para eliminar el contenido de un nodo si es necesario|


## Instrucciones
Para poder utilizar libft:
1. Clonar el repositorio en una carpeta.
2. En la raiz de la carpeta abrir una terminal.
3. Ejecutar el codigo 

*Los archivos .C estan guardados en la carpeta srcs del directorio, el archivo header libft.h ya incluye esta carpeta para que los .C compartan sus funciones.

Utilizar comando make en terminal en el la raiz del directorio de libft para crar el archivo libft.a.

## Recursos
Se ha echo uso de IA (ChatGPT), para ayudarme a entender y aprender de funciones o conceptos que desconocia del programa, ademas de corregir y detectar fallos de compilacion o de otras indoles.

Tambien se ha echo uso de programas para detectar cualquier error con Moulinette, Francinette Image (https://github.com/WaRtr0/francinette-image) y libftTester de tripouille (https://github.com/Tripouille/libftTester).

Para hacer el makefile se ha usado este material de referencia:
(https://makefiletutorial.com/)

