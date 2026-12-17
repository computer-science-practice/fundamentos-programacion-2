---
title: 'Topic 11. Structures inside structures'
description: Summary of topic 11 of Programming Fundamentals II for revision.
sidebar:
  label: '11. Structures inside structures'
  order: 11
---

## By levels

- [[listas-dentro-de-estructuras|A list inside an item]]: a field points to its first node. When it is created, `NULL`.
- [[operaciones-por-niveles|Each function, one level]]. The outer ones call the inner ones.

| | Order |
|---|---|
| [[copia-por-niveles\|Copying]] | Create, copy what is inside and copy what comes next |
| [[liberar-de-dentro-a-fuera\|Freeing]] | Save the next one, free what is inside and free the item |

One `free` for each `malloc`.

## Array of lists

[[vector-de-listas|A list in each box]], when there is a fixed number of groups but not of items. You get to the group by its position and only go through its list. When creating, all the boxes to `NULL`.

## Who owns it

- [[compartir-o-copiar|Sharing]]: a single item and several pointers. Copying: each place stores what there was at that moment.
- [[dueno-de-los-datos|A single owner]] per item, which is the one that frees it.

## Choosing

[[elegir-la-estructura|Operations, frequency, amount and owner]]. Then, the simplest thing that makes the frequent ones fast.

| What is done most | Structure |
|---|---|
| Reaching by position | Array |
| Searching, and hardly ever adding | Sorted array |
| Seeing the items of a group, with fixed groups | Array of lists |
| Working at the ends | Stack or queue |
| Inserting and deleting where you are | Doubly linked list with a cursor |

## Common mistakes

- Freeing the item before what hangs from it.
- Copying the outer level and sharing the inner one.
- Two lists freeing the same item.
- Not setting the list of a new item to `NULL`.
