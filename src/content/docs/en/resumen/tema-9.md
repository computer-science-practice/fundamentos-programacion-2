---
title: 'Topic 9. Abstract types and programs in several files'
description: Summary of topic 9 of Programming Fundamentals II for revision.
sidebar:
  label: '9. Abstract types and several files'
  order: 9
---

## Two sides

| | What it is |
|---|---|
| [[especificar-un-tipo\|Specification]] | The operations and their contracts. No arrays or nodes |
| [[representacion-de-un-tipo\|Representation]] | The fields and what they mean |
| [[invariante-de-la-representacion\|Invariant]] | What the fields always satisfy between one operation and the next |

## Files

| File | Has |
|---|---|
| [[archivo-de-cabecera\|Header]], `.h` | Types, constants and prototypes with their contracts |
| `.c` with the same name | The whole functions; those not in the header, with [[funcion-privada\|`static`]] |
| `main.c` | Uses the others through their headers |

Every header, [[proteger-una-cabecera|protected]]:

```c
#ifndef SET_H
#define SET_H
/* … */
#endif
```

## Compiling and linking

```text
gcc -c set.c
gcc -c main.c
gcc set.o main.o -o members
```

- [[compilar-por-partes|Each `.c` file is compiled on its own]]. The linker joins the calls with the functions.
- `undefined reference`: a `.c` file is missing. `multiple definition`: something is there twice.

## Opaque type

- In the `.h` file, `typedef struct set tSet;`. In the `.c` file, [[tipo-opaco|the fields]].
- From outside there are only pointers: one function creates it and another frees it.
- The [[cambiar-la-representacion|representation can be changed]] by touching a single file.

## Common mistakes

- Including a `.c` file.
- Forgetting the protection of the header.
- Changing the fields from outside and breaking the invariant.
- Declaring a variable of an opaque type instead of a pointer.
