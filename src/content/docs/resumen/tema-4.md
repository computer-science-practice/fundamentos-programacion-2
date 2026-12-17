---
title: 'Tema 4. Clases de recursividad'
description: Resumen del tema 4 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '4. Clases de recursividad'
  order: 4
---

## Tres preguntas

| Pregunta | Respuesta | Clase |
|---|---|---|
| ¿Cuántas llamadas se ejecutan? | Como mucho una | [[recursividad-lineal\|Lineal]] |
| | Dos o más | [[fundamentos-programacion/recursion-multiple\|Múltiple]] |
| ¿Qué queda por hacer después? | Nada | [[recursividad-final\|Final]] |
| | Algo, como sumar | No final |
| ¿A quién llama? | A sí misma | Directa |
| | A otra que vuelve a ella | [[recursividad-mutua\|Mutua]] |

Y una rareza: la [[recursividad-anidada|anidada]], con una llamada dentro de los argumentos de otra.

## Escribirlas

- Si faltan parámetros, [[inmersion|una función auxiliar]] que los tenga. La original solo hace la primera llamada.
- [[recursividad-con-listas|Con listas]]: el caso base es `NULL` y la llamada, con `p->sig`.
- Si la función cambia la lista, que devuelva el principio: `p->sig = insertar(p->sig, x);`.

## Comprobarlas

Que acaba: una [[medida-que-baja|medida]] entera, nunca negativa, que baja en cada llamada.

Que [[comprobar-una-recursiva|es correcta]]:

1. El caso base cumple la postcondición.
2. La llamada cumple la precondición.
3. Si la llamada es correcta, el resultado también.

## Errores típicos

- Contar las llamadas escritas y no las que se ejecutan.
- Creer que es final porque está en la última línea: `return n * factorial(n - 1);` no lo es.
- No guardar lo que devuelve la llamada.
- Liberar un nodo antes de llamar con su `sig`.
