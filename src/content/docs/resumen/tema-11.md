---
title: 'Tema 11. Estructuras dentro de estructuras'
description: Resumen del tema 11 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '11. Estructuras dentro de estructuras'
  order: 11
---

## Por niveles

- [[listas-dentro-de-estructuras|Una lista dentro de un dato]]: un campo apunta a su primer nodo. Al crearlo, `NULL`.
- [[operaciones-por-niveles|Cada función, un nivel]]. Las de fuera llaman a las de dentro.

| | Orden |
|---|---|
| [[copia-por-niveles\|Copiar]] | Crear, copiar lo de dentro y copiar lo siguiente |
| [[liberar-de-dentro-a-fuera\|Liberar]] | Guardar el siguiente, liberar lo de dentro y liberar el dato |

Un `free` por cada `malloc`.

## Vector de listas

[[vector-de-listas|Una lista en cada casilla]], cuando los grupos son un número fijo y sus datos no. Se llega al grupo por la posición y se recorre solo su lista. Al crear, todas las casillas a `NULL`.

## De quién es

- [[compartir-o-copiar|Compartir]]: un solo dato y varios punteros. Copiar: cada sitio guarda lo que había en ese momento.
- [[dueno-de-los-datos|Un único dueño]] por dato, que es quien lo libera.

## Elegir

[[elegir-la-estructura|Operaciones, frecuencia, cantidad y dueño]]. Después, lo más sencillo que haga rápidas las frecuentes.

| Lo que más se hace | Estructura |
|---|---|
| Llegar por la posición | Vector |
| Buscar, y casi nunca añadir | Vector ordenado |
| Ver los datos de un grupo, con grupos fijos | Vector de listas |
| Trabajar por los extremos | Pila o cola |
| Insertar y borrar donde se está | Lista doble con cursor |

## Errores típicos

- Liberar el dato antes que lo que cuelga de él.
- Copiar el nivel de fuera y compartir el de dentro.
- Que dos listas liberen el mismo dato.
- No poner a `NULL` la lista de un dato nuevo.
