---
title: 'Tema 6. Cuánto tarda un programa'
description: Resumen del tema 6 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '6. Cuánto tarda un programa'
  order: 6
---

## Contar

- [[medir-o-contar|Se cuentan pasos]], no segundos: cada instrucción y cada condición es uno.
- Primero, decir qué es [[tamano-de-los-datos|`n`]].
- Un `for` de $n$ vueltas [[contar-pasos|comprueba la condición]] $n + 1$ veces.
- [[funcion-de-coste|$T(n)$]] son los pasos con tamaño $n$.

## Qué caso

| [[mejor-y-peor-caso\|Caso]] | Es |
|---|---|
| Mejor | El que menos pasos da |
| Peor | El que más. Es el que se da si no se dice nada |
| Medio | La media de todos |

Siempre con el mismo tamaño.

## Notación O

[[orden-de-un-coste|$T(n)$ es $O(f(n))$]] si hay $c > 0$ y $n_0$ tales que $T(n) \le c \cdot f(n)$ para todo $n \ge n_0$.

En la práctica: [[como-crece-un-coste|el término que más crece]], sin el número que lo multiplica.

## Reglas

| Código | Orden |
|---|---|
| Un trozo detrás de otro | El mayor |
| Un `if` | La condición más la rama más cara |
| Un bucle | Vueltas por lo que cuesta cada una |
| Bucles [[bucles-anidados-y-coste\|anidados]] | Se suman las vueltas de dentro; si son siempre las mismas, se multiplica |
| Una [[coste-escondido\|llamada]] | Lo que cueste la función |
| Lo que queda se [[dividir-por-dos\|parte por 2]] | $O(\log n)$ |

$(n - 1) + (n - 2) + \dots + 1 = \frac{n(n - 1)}{2}$, que es $O(n^2)$.

## De menor a mayor

[[ordenes-habituales|Los habituales]]: $1$, $\log n$, $n$, $n \log n$, $n^2$, $n^3$, $2^n$.

Al doblar los datos: $\log n$, uno más; $n$, el doble; $n^2$, 4 veces más; $n^3$, 8.

## Memoria

[[coste-en-memoria|La que hace falta además de los datos]]. Un vector de apoyo es $O(n)$; unas variables, $O(1)$.

## Errores típicos

- Multiplicar dos bucles que van uno detrás del otro.
- Creer que dos bucles anidados son siempre $O(n^2)$.
- Olvidar lo que cuesta una función llamada dentro de un bucle.
- Decir que el mejor caso es tener pocos datos.
