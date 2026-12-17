---
title: 'Topic 6. How long a program takes'
description: Summary of topic 6 of Programming Fundamentals II for revision.
sidebar:
  label: '6. How long a program takes'
  order: 6
---

## Counting

- [[medir-o-contar|Steps are counted]], not seconds: each statement and each condition is one.
- First, say what [[tamano-de-los-datos|`n`]] is.
- A `for` of $n$ passes [[contar-pasos|checks the condition]] $n + 1$ times.
- [[funcion-de-coste|$T(n)$]] is the number of steps with size $n$.

## Which case

| [[mejor-y-peor-caso\|Case]] | It is |
|---|---|
| Best | The one that takes the fewest steps |
| Worst | The one that takes the most. It is the one given if nothing is said |
| Average | The mean of them all |

Always with the same size.

## Big O notation

[[orden-de-un-coste|$T(n)$ is $O(f(n))$]] if there are $c > 0$ and $n_0$ such that $T(n) \le c \cdot f(n)$ for every $n \ge n_0$.

In practice: [[como-crece-un-coste|the term that grows most]], without the number that multiplies it.

## Rules

| Code | Order |
|---|---|
| One piece after another | The larger |
| An `if` | The condition plus the most expensive branch |
| A loop | Passes times the cost of each one |
| [[bucles-anidados-y-coste\|Nested]] loops | The inner passes are added up; if they are always the same, you multiply |
| A [[coste-escondido\|call]] | Whatever the function costs |
| What is left is [[dividir-por-dos\|divided by 2]] | $O(\log n)$ |

$(n - 1) + (n - 2) + \dots + 1 = \frac{n(n - 1)}{2}$, which is $O(n^2)$.

## From smallest to largest

[[ordenes-habituales|The usual ones]]: $1$, $\log n$, $n$, $n \log n$, $n^2$, $n^3$, $2^n$.

When the data are doubled: $\log n$, one more; $n$, twice as many; $n^2$, 4 times as many; $n^3$, 8.

## Memory

[[coste-en-memoria|What is needed on top of the data]]. A helper array is $O(n)$; a few variables, $O(1)$.

## Common mistakes

- Multiplying two loops that come one after the other.
- Believing that two nested loops are always $O(n^2)$.
- Forgetting the cost of a function called inside a loop.
- Saying that the best case is having few data.
