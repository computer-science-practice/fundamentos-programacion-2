---
title: 'Topic 7. The cost of recursion'
description: Summary of topic 7 of Programming Fundamentals II for revision.
sidebar:
  label: '7. The cost of recursion'
  order: 7
---

## Steps to find it

1. Write [[recurrencia|the recurrence]]: what the base case costs, and the recursive case with $T$ of what is called.
2. [[desplegar-una-recurrencia|Unfold]] until you see what is left after $k$ steps.
3. Choose the $k$ that leads to the base case.

With several calls it is easier to [[sumar-por-niveles|add up by levels]] of the tree.

## The ones that always appear

| Recurrence | Order | Example |
|---|---|---|
| $T(n - 1) + c$ | $n$ | Factorial |
| $T(n - 1) + n$ | $n^2$ | Sorting by [[coste-al-restar\|removing the largest]] |
| $T(n/2) + c$ | $\log n$ | [[potencia-rapida\|Fast power]], binary search |
| $2T(n/2) + c$ | $n$ | The largest by halves |
| $2T(n/2) + n$ | $n \log n$ | Sorting by halves |
| $2T(n - 1) + c$ | $2^n$ | [[coste-exponencial\|Hanoi]] |

## General rules

With $a$ calls that are executed and work of its own of order $n^k$:

| [[reglas-de-las-recurrencias\|The calls]] | If | Order |
|---|---|---|
| Subtract $b$ | $a = 1$ | $n^{k+1}$ |
| | $a > 1$ | $a^{n/b}$ |
| [[coste-al-dividir\|Divide]] by $b$ | $a < b^k$ | $n^k$ |
| | $a = b^k$ | $n^k \log n$ |
| | $a > b^k$ | $n^{\log_b a}$ |

## Memory

[[profundidad-y-memoria|What counts is the calls open at the same time]], not the total number made. Subtracting 1 uses $O(n)$; dividing by 2, $O(\log n)$.

## Common mistakes

- Forgetting the cost of the calls the function makes.
- Counting the calls written, and not the ones executed.
- Calling twice with the same data instead of storing the result in a variable.
- Believing that the memory of Hanoi is exponential.
