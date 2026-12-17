---
title: 'Topic 8. Faster sorting'
description: Summary of topic 8 of Programming Fundamentals II for revision.
sidebar:
  label: '8. Faster sorting'
  order: 8
---

## Divide and conquer

[[divide-y-venceras|Divide]] into pieces of the same kind, solve each one with the same function and combine.

| | Divide | Combine |
|---|---|---|
| [[ordenacion-por-mezcla\|Merge]] | In half, without any work | Merge two sorted pieces |
| [[ordenacion-rapida\|Quick]] | [[particion\|Partition]] | Nothing |

## Partition

- Smaller than the pivot, to the left; the rest, to the right.
- The pivot ends up in its final place. The sides, unsorted.
- [[elegir-el-pivote|The pivot]]: the middle one or the median of three. With the last one, an already sorted array is the worst case.

## Comparison

| Method | Average | Worst | Extra memory | Stable |
|---|---|---|---|---|
| Selection | $n^2$ | $n^2$ | $1$ | No |
| Insertion | $n^2$ | $n^2$ | $1$ | Yes |
| Merge | $n \log n$ | $n \log n$ | $n$ | Yes |
| Quick | $n \log n$ | $n^2$ | From $\log n$ to $n$ | No |
| [[ordenacion-por-conteo\|Counting]] | $n + k$ | $n + k$ | $k$ | Does not apply |

[[limite-de-comparar|By comparing]], it is not possible to go below $n \log n$.

## Which one to use

[[elegir-como-ordenar|Depending on the data]]:

- Few or almost sorted: insertion.
- Many: quicksort.
- Stable, or without surprises: merge.
- Small integers: counting.

## Common mistakes

- Including the pivot in one of the two calls.
- Using `<` instead of `<=` when merging: it is no longer stable.
- Not copying the helper array back into the original.
- Saying that quicksort is always $O(n \log n)$.
