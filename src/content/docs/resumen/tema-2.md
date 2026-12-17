---
title: 'Tema 2. Precondiciones y postcondiciones'
description: Resumen del tema 2 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '2. Precondiciones y postcondiciones'
  order: 2
---

## Las piezas

- [[estado-de-un-programa|Estado]]: lo que valen todas las variables en un momento.
- [[asercion|Aserción]]: afirmación sobre el estado en un punto del programa.
- [[precondicion|Precondición]]: lo que se cumple antes de llamar.
- [[postcondicion|Postcondición]]: lo que se cumple al terminar. Dice qué, no cómo.

## El contrato

| | Quien llama | La función |
|---|---|---|
| Precondición | La asegura | La da por cierta |
| Postcondición | La da por cierta | La consigue |

Si falla la precondición, el error está en la llamada. Si se cumplía y falla la postcondición, está en la función. Es el [[contrato|contrato]].

## Escribirlas bien

- Si un parámetro cambia, se nombra su [[valor-al-entrar|valor al entrar]]: `Post: *x = X + 1`.
- [[postcondicion-completa|Intenta hacer trampa]]: si un resultado absurdo la cumple, está incompleta.
- [[condicion-fuerte|Precondición]], lo más débil posible. Postcondición, tan fuerte como haga falta.
- Con un vector vacío, "para todo" se cumple y "existe", no.
- Piensa también en lo que cabe en cada tipo.

## Comprobarlas

```c
#include <assert.h>

int raizEntera(int n) {
  int r;
  assert(n >= 0);
  r = 0;
  while ((r + 1) * (r + 1) <= n) {
    r = r + 1;
  }
  assert(r * r <= n && n < (r + 1) * (r + 1));
  return r;
}
```

- [[assert]] es para errores de programación. Los datos de una persona se validan con `if`.
- Dentro de un `assert` no se cambia nada, porque se pueden desactivar.
- [[comprobar-o-exigir|Exigir o comprobar]]: elige uno y déjalo escrito.

## Invariante de un bucle

[[invariante-de-bucle|El invariante]] se mira en tres momentos:

1. Se cumple antes de empezar.
2. Cada vuelta lo mantiene.
3. Al salir, con la condición ya falsa, da la postcondición.

Aparte, hay que ver que el bucle acaba.

## Qué probar

Los límites de la precondición, donde cambia el resultado y cada caso de la postcondición.

## Errores típicos

- Contar los pasos en la postcondición.
- Escribir `*x = *x + 1` como condición.
- Decir que un vector queda ordenado y olvidar que tiene que tener los mismos datos.
- Usar `assert` para lo que escribe una persona.
- No decir quién comprueba un caso.
