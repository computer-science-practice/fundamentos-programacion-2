---
title: 'Tema 8. Ordenar más rápido'
description: Resumen del tema 8 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '8. Ordenar más rápido'
  order: 8
---

## Divide y vencerás

[[divide-y-venceras|Dividir]] en trozos del mismo tipo, resolver cada uno con la misma función y combinar.

| | Dividir | Combinar |
|---|---|---|
| [[ordenacion-por-mezcla\|Mezcla]] | Por la mitad, sin trabajo | Mezclar dos trozos ordenados |
| [[ordenacion-rapida\|Rápida]] | [[particion\|Partición]] | Nada |

## Partición

- Menores que el pivote, a la izquierda; los otros, a la derecha.
- El pivote queda en su sitio definitivo. Los lados, sin ordenar.
- [[elegir-el-pivote|El pivote]]: el del centro o el mediano de tres. Con el último, un vector ya ordenado es el peor caso.

## Comparación

| Método | Medio | Peor | Memoria de más | Estable |
|---|---|---|---|---|
| Selección | $n^2$ | $n^2$ | $1$ | No |
| Inserción | $n^2$ | $n^2$ | $1$ | Sí |
| Mezcla | $n \log n$ | $n \log n$ | $n$ | Sí |
| Rápida | $n \log n$ | $n^2$ | De $\log n$ a $n$ | No |
| [[ordenacion-por-conteo\|Conteo]] | $n + k$ | $n + k$ | $k$ | No se aplica |

[[limite-de-comparar|Comparando]], no se puede bajar de $n \log n$.

## Cuál usar

[[elegir-como-ordenar|Según los datos]]:

- Pocos o casi ordenados: inserción.
- Muchos: rápida.
- Estable, o sin sorpresas: mezcla.
- Enteros pequeños: conteo.

## Errores típicos

- Incluir el pivote en una de las dos llamadas.
- Usar `<` en lugar de `<=` al mezclar: deja de ser estable.
- No copiar el vector de apoyo en el original.
- Decir que la rápida es siempre $O(n \log n)$.
