---
title: 'Topic 10. Doubly linked lists'
description: Summary of topic 10 of Programming Fundamentals II for revision.
sidebar:
  label: '10. Doubly linked lists'
  order: 10
---

## The pieces

- [[lista-doble|Each node]] has `item`, `next` and `prev`. The list, `first` and `last`.
- [[ida-y-vuelta|Invariant]]: `p->next->prev == p`. At the ends, `NULL`.

## Inserting n after p

```c
n->prev = p;
n->next = p->next;
n->prev->next = n;
n->next->prev = n;
```

[[insertar-en-una-lista-doble|First the arrows of the new one]]. Without a base node, if a neighbour is missing `first` or `last` changes.

## Taking out p

```c
p->prev->next = p->next;
p->next->prev = p->prev;
free(p);
```

[[borrar-dado-el-nodo|It is $O(1)$]] if you already have the pointer.

## Circular and with a base

- [[lista-circular|Circular]]: the last one points to the first one. You stop on returning to the start.
- [[nodo-base|Base node]]: it is always there and has no item. When empty, it points to itself. No special cases are left.
- [[cursor-de-una-lista|Cursor]]: a pointer to the place where you are working.

## Which one to choose

| [[que-lista-elegir\|You need]] | Structure |
|---|---|
| Only to go forwards | Singly linked list |
| To go back, take out the last one or a node you already have | Doubly linked list |
| To get there by position | Array |

## Common mistakes

- Fixing the way forward and forgetting the way back.
- Changing `p->next` before copying it.
- Looking for `NULL` in a circular list.
- Freeing the node of the cursor without moving the cursor first.
