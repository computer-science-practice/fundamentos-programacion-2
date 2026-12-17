---
title: 'Tema 9. Tipos abstractos y programas en varios archivos'
description: Resumen del tema 9 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '9. Tipos abstractos y varios archivos'
  order: 9
---

## Dos caras

| | Qué es |
|---|---|
| [[especificar-un-tipo\|Especificación]] | Las operaciones y sus contratos. Sin vectores ni nodos |
| [[representacion-de-un-tipo\|Representación]] | Los campos y lo que significan |
| [[invariante-de-la-representacion\|Invariante]] | Lo que los campos cumplen siempre entre una operación y otra |

## Archivos

| Archivo | Lleva |
|---|---|
| [[archivo-de-cabecera\|Cabecera]], `.h` | Tipos, constantes y prototipos con sus contratos |
| `.c` del mismo nombre | Las funciones enteras; las que no están en la cabecera, con [[funcion-privada\|`static`]] |
| `main.c` | Usa los demás a través de sus cabeceras |

Toda cabecera, [[proteger-una-cabecera|protegida]]:

```c
#ifndef CONJUNTO_H
#define CONJUNTO_H
/* … */
#endif
```

## Compilar y enlazar

```text
gcc -c conjunto.c
gcc -c main.c
gcc conjunto.o main.o -o socios
```

- [[compilar-por-partes|Cada `.c` se compila solo]]. El enlazador une las llamadas con las funciones.
- `undefined reference`: falta un `.c`. `multiple definition`: algo está dos veces.

## Tipo opaco

- En el `.h`, `typedef struct conjunto tConjunto;`. En el `.c`, [[tipo-opaco|los campos]].
- Desde fuera solo hay punteros: una función lo crea y otra lo libera.
- Se puede [[cambiar-la-representacion|cambiar la representación]] tocando un solo archivo.

## Errores típicos

- Incluir un `.c`.
- Olvidar la protección de la cabecera.
- Cambiar los campos desde fuera y romper el invariante.
- Declarar una variable de un tipo opaco en lugar de un puntero.
