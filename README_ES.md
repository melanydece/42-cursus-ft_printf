[English](README.md) | **Español**

*Este proyecto ha sido creado como parte del currículo de 42 por mechicai*

# ft_printf

## Descripción
En este programa reproduzco el comportamiento básico de la función printf() de la libc (la biblioteca estándar de C)
Esta función debe ser capaz de imprimir texto formeateado utilizando únicamente la función 'write'
Se han implementeado los siguientes formatos:
+ %c	-> un caracter
+ %s	-> una cadena de caracteres
+ %p	-> el puntero void * dado como argumento (se imprime en formato hexadecimal)
+ %d	-> un número decimal (base 10)
+ %i	-> un entero en base 10
+ %u	-> un número decimal sin signo (base 10)
+ %x 	-> un número hexadecimal en minúsculas (base 16)
+ %X	-> un número hexadecimal en mayúsculas (base 16)
+ %%	-> el símbolo del porcentaje

## Instrucciones
### Compilación
+ Para compilar la librería -> make
	- Esto genera la librería estática libftprintf.a a partir de los .c listados en el Makefile
+ Para limpiar archivos intermedios y reconstruir la librería:
	- make clean	-> elimina los .o
	- make fclean	-> elimina los .o y libftprintf.a
	- make re		-> fclean + all
### Ejecución
+ Para probar la librería con un programa de ejemplo:
	- Crear un .c con un main. Ejemplo: test.c
	- Compilar el programa enlazando la librería localmente con el comando:
	cc -I. test.c libftprintf.a -o test
	- Ejecutar el programa: ./test

## Recursos
+ man printf
+ man write
+ Página utilizada como guía: https://42-cursus.gitbook.io/guide/1-rank-01/ft_printf
+ He utilizado la IA para interiorizar y entender mejor los siguientes conceptos teóricos:
	- Funciones variádicas
	- La librería <stdarg.h> y qué hace va_list, va_start, va_arg, va_end

## Algoritmo y estructuras usadas
He utilizado:
+ Recursión para imprimir números (en base 10 y base 16)
	He usado **recursión** para descomponer un número en sus digitos porque:
	- Es una forma directa de imprimir los dígitos de izquierda a derecha sin buffers intermedios (cumple con la restricción del enunciado que prohíbe gestionar bufferes como hace printf)
+ Conversión a hexadecimal mediante tabla de caracteres
	- Uso el string "123456789abcdef" (y su versión en mayúscula) como tabla de consulta para convertir valores [0..15] a su carácter correspondiente (lo utilizo para imprimir números en base 16: %x, %X y %p)
+ write() para salida estándar
	- El enunciado dice "no se debe implementar la gestión del 'buffer' del printf original", es decir, no puedo usar funciones que hagan buffering (almacenaje temporal de datos en memoria antes de enviarlos a su destino final). El enunciado por tanto prohíbe implementear un buffer como el de printf original y por tanto uso write para imprimir directamente en la salida estándar sin buffering interno
+ Uso de <stdarg.h>
	- Es la librería estándar de C que permite recibir un número variable de argumentos. Gracias a ella puedo acceder a los argumentos variables de mi función ft_printf
	- ft_printf usa va_list, va_start, va_arg y va_end para leer argumentos en tiempo de ejecución permitiendo decidir dinámicamente qué imprimir según el formato (%c, %s,%d, etc.)

La implementación está fragmentada en pequeñas funciones: ft_write_char.c... para facilitar pruebas unitarias, legibilidad y reutilización de código

El proyecto genera una biblioteca estática llamada libftprintf.a que contiene todas las funciones de ft_printf. Esta librería puede enlazarse desde un main.c o cualquier otro archivo C facilitando la compilación de programas de prueba y evita dependencias externas en tiempo de ejecución. Esto último se da porque una biblioteca estática se incluye dentro del ejecutable al compilar, por lo que el programa no dependerá de tener otros archivos externos instalados cuando se ejecuta

## Limitaciones
Esta implementación reproduce exclusivamente los especificadores de formato que pide el enunciado del proyecto y no contempla la gestión de flags, anchura, precisión ni otras opciones avanzadas de formateo