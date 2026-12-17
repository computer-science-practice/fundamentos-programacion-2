---
title: 'Topic 5. From recursion to loops'
description: Summary of topic 5 of Programming Fundamentals II for revision.
sidebar:
  label: '5. From recursion to loops'
  order: 5
---

## What to do depending on the kind

| The function is | What to do |
|---|---|
| [[recursividad-final\|Tail recursive]] | [[de-final-a-bucle\|Loop]], almost copying |
| Not tail, and the calculation can be brought forward | [[parametro-acumulador\|Accumulator]] and loop |
| Not tail, and what is pending matters | [[pila-propia\|Your own stack]], or leave it |
| Multiple, and repeats cases | [[guardar-resultados\|Store the results]] or [[de-pequeno-a-grande\|from small to large]] |
| Multiple, without repeating | Leave it recursive |

## From tail recursion to a loop

```c
while (b != 0) {
  rest = a % b;
  a = b;
  b = rest;
}
return a;
```

1. The condition is the opposite of the base case.
2. The parameters take the values of the next call, **all calculated with the old ones**.
3. After the loop, what the base case gives.

## Accumulator

- The calculation is done on the way down and the result is carried in one more parameter.
- It starts at the value of the base case: 0 for adding, 1 for multiplying.
- It changes the order of the operations: with subtractions it does not work without checking.

## Your own stack

- One loop stores on the way down and another takes out on the way back.
- With several calls, pending tasks are pushed, **in reverse** of how they should be done.

## Not calculating twice

- Store: if it is there, look it up; if not, calculate it and write it down.
- From small to large: a loop that starts with the base cases. Two variables are often enough.

## From a loop to recursion

[[de-bucle-a-recursiva|The variables]] are parameters, the initial values are the first call and the opposite condition, the base case.

## Common mistakes

- `a = b; b = a % b;` without an auxiliary variable.
- Starting the accumulator of a product at 0.
- Pushing the tasks in the order in which they are done.
- Marking "not calculated" with a value that can be a result.
