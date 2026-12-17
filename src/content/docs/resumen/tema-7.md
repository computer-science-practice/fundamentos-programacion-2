---
title: 'Tema 7. El coste de la recursividad'
description: Resumen del tema 7 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '7. El coste de la recursividad'
  order: 7
---

## Pasos para hallarlo

1. Escribir [[recurrencia|la recurrencia]]: lo que cuesta el caso base, y el caso recursivo con $T$ de lo que se llama.
2. [[desplegar-una-recurrencia|Desplegar]] hasta ver lo que queda tras $k$ pasos.
3. Elegir la $k$ que lleva al caso base.

Con varias llamadas es más fácil [[sumar-por-niveles|sumar por niveles]] del árbol.

## Las que salen siempre

| Recurrencia | Orden | Ejemplo |
|---|---|---|
| $T(n - 1) + c$ | $n$ | Factorial |
| $T(n - 1) + n$ | $n^2$ | Ordenar [[coste-al-restar\|quitando el mayor]] |
| $T(n/2) + c$ | $\log n$ | [[potencia-rapida\|Potencia rápida]], búsqueda binaria |
| $2T(n/2) + c$ | $n$ | El mayor por mitades |
| $2T(n/2) + n$ | $n \log n$ | Ordenar por mitades |
| $2T(n - 1) + c$ | $2^n$ | [[coste-exponencial\|Hanói]] |

## Reglas generales

Con $a$ llamadas que se ejecutan y trabajo propio de orden $n^k$:

| [[reglas-de-las-recurrencias\|Las llamadas]] | Si | Orden |
|---|---|---|
| Restan $b$ | $a = 1$ | $n^{k+1}$ |
| | $a > 1$ | $a^{n/b}$ |
| [[coste-al-dividir\|Dividen]] por $b$ | $a < b^k$ | $n^k$ |
| | $a = b^k$ | $n^k \log n$ |
| | $a > b^k$ | $n^{\log_b a}$ |

## Memoria

[[profundidad-y-memoria|Cuentan las llamadas abiertas a la vez]], no las que se hacen en total. Restar 1 gasta $O(n)$; dividir por 2, $O(\log n)$.

## Errores típicos

- Olvidar el coste de las llamadas que hace la función.
- Contar las llamadas escritas, y no las que se ejecutan.
- Llamar dos veces con los mismos datos en lugar de guardar el resultado en una variable.
- Creer que la memoria de Hanói es exponencial.
