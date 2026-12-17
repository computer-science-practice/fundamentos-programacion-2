---
title: 'Tema 10. Listas dobles'
description: Resumen del tema 10 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '10. Listas dobles'
  order: 10
---

## Las piezas

- [[lista-doble|Cada nodo]] tiene `dato`, `sig` y `ant`. La lista, `primero` y `ultimo`.
- [[ida-y-vuelta|Invariante]]: `p->sig->ant == p`. En los extremos, `NULL`.

## Insertar n detrás de p

```c
n->ant = p;
n->sig = p->sig;
n->ant->sig = n;
n->sig->ant = n;
```

[[insertar-en-una-lista-doble|Primero las flechas del nuevo]]. Sin nodo base, si falta un vecino se cambia `primero` o `ultimo`.

## Quitar p

```c
p->ant->sig = p->sig;
p->sig->ant = p->ant;
free(p);
```

[[borrar-dado-el-nodo|Es $O(1)$]] si ya se tiene el puntero.

## Circular y con base

- [[lista-circular|Circular]]: el último apunta al primero. Se para al volver al principio.
- [[nodo-base|Nodo base]]: siempre está y no tiene dato. Vacía, se apunta a sí misma. No quedan casos especiales.
- [[cursor-de-una-lista|Cursor]]: un puntero al sitio en el que se trabaja.

## Cuál elegir

| [[que-lista-elegir\|Hace falta]] | Estructura |
|---|---|
| Solo ir hacia delante | Lista simple |
| Volver atrás, quitar el último o un nodo que ya se tiene | Lista doble |
| Llegar por la posición | Vector |

## Errores típicos

- Arreglar la ida y olvidar la vuelta.
- Cambiar `p->sig` antes de copiarlo.
- Buscar `NULL` en una lista circular.
- Liberar el nodo del cursor sin mover el cursor antes.
