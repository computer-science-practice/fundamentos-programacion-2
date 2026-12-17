---
title: 'Topic 1. Pointers, memory and lists'
description: Summary of topic 1 of Programming Fundamentals II for revision.
sidebar:
  label: '1. Pointers, memory and lists'
  order: 1
---

## Three questions for each pointer

1. Where does it point now?
2. Who else points there?
3. Who has to free it?

## Changing something from a function

To change a variable of type `T`, the function receives a `T *`.

| What changes | Parameter | Call |
|---|---|---|
| `int n` | `int *x` | `f(&n)` |
| `tList l` | `tList *l` | `f(&l)` |
| `tNode *list` | [[puntero-a-puntero\|`tNode **p`]] | `f(&list)` |

- With `tNode **p`: `*p` is the pointer outside and `(*p)->item`, the item in the node.
- In pseudocode nothing changes: it is an `inout` parameter, or `out` if it only comes out.
- To avoid two stars: return the pointer or put it in a structure.

## Copying

[[copia-profunda|Two ways to copy]] something that has pointers:

| | Shallow | Deep |
|---|---|---|
| How | `b = a;` | A new node for each node |
| What is inside | Shared | Repeated |
| At the end | Freed only once | Both are freed |

## Reversing a list

[[invertir-una-lista|Three pointers]] and a single pass, without reserving anything:

```c
rest = p->next;
p->next = done;
done = p;
p = rest;
```

`done` starts as `NULL` and, at the end, is the new start.

## Before you call a function finished

- Test with: empty, a single node, the first and the last.
- Each `->`, with a pointer that cannot be `NULL`.
- Each `malloc`, checked and with its `free`.
- Nothing is used after its `free`.

## Common mistakes

- Passing `tNode *` to change where the pointer outside points.
- Writing `*p->item` for `(*p)->item`.
- Thinking `b = a;` duplicates a list, and clearing both.
- Changing `p->next` without first saving the next one.
