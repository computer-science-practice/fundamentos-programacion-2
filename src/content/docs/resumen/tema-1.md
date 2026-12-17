---
title: 'Tema 1. Punteros, memoria y listas'
description: Resumen del tema 1 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '1. Punteros, memoria y listas'
  order: 1
---

## Tres preguntas para cada puntero

1. ¿A dónde apunta ahora?
2. ¿Quién más apunta ahí?
3. ¿Quién lo tiene que liberar?

## Cambiar algo desde una función

Para cambiar una variable de tipo `T`, la función recibe un `T *`.

| Se cambia | Parámetro | Llamada |
|---|---|---|
| `int n` | `int *x` | `f(&n)` |
| `tLista l` | `tLista *l` | `f(&l)` |
| `tNodo *lista` | [[puntero-a-puntero\|`tNodo **p`]] | `f(&lista)` |

- Con `tNodo **p`: `*p` es el puntero de fuera y `(*p)->dato`, el dato del nodo.
- En pseudocódigo no cambia nada: es un parámetro `inout`, o `out` si solo sale.
- Para no usar dos estrellas: devolver el puntero o meterlo en una estructura.

## Copiar

[[copia-profunda|Dos formas de copiar]] algo que tiene punteros:

| | Superficial | Profunda |
|---|---|---|
| Cómo | `b = a;` | Un nodo nuevo por cada nodo |
| Lo de dentro | Se comparte | Está repetido |
| Al acabar | Se libera una sola vez | Se liberan las dos |

## Dar la vuelta a una lista

[[invertir-una-lista|Tres punteros]] y una sola pasada, sin reservar nada:

```c
resto = p->sig;
p->sig = hecho;
hecho = p;
p = resto;
```

`hecho` empieza en `NULL` y, al acabar, es el nuevo principio.

## Antes de dar por buena una función

- Prueba con: vacía, un solo nodo, el primero y el último.
- Cada `->`, con un puntero que no puede ser `NULL`.
- Cada `malloc`, comprobado y con su `free`.
- Nada se usa después de su `free`.

## Errores típicos

- Pasar `tNodo *` para cambiar a dónde apunta el puntero de fuera.
- Escribir `*p->dato` por `(*p)->dato`.
- Creer que `b = a;` duplica una lista, y vaciar las dos.
- Cambiar `p->sig` sin guardar antes el siguiente.
