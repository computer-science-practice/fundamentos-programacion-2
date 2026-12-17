---
title: 'Topic 3. Top-down design'
description: Summary of topic 3 of Programming Fundamentals II for revision.
sidebar:
  label: '3. Top-down design'
  order: 3
---

## The method

[[diseno-descendente|Start at the top]]: the whole program in a few steps, as if the missing functions already existed. Then, the same with each one.

To [[refinar-un-paso|refine a step]], in this order:

1. Name.
2. What it receives and gives.
3. Contract.
4. Body, in smaller steps.

- The statements of a function, all at the same [[nivel-de-detalle|level of detail]].
- [[cuando-parar|Stop]] when it is understood at a glance, does a single thing and no piece has a clear name.

## Is it well split?

| | Question | Aim for |
|---|---|---|
| [[cohesion\|Cohesion]] | Is everything it does about the same thing? | High |
| [[acoplamiento\|Coupling]] | How much does it need to know about the others? | Low |

- Everything comes in through the parameters, and only what is needed.
- What is most likely to change, in a single place.

## Testing piece by piece

- [[funcion-provisional|Stub]]: the final header and a fixed value. The whole program works from the start.
- [[diseno-ascendente|Bottom-up]]: each small function, on its own, with a program of asserts.
- The usual way: design top-down and test bottom-up. If you doubt a piece, start with it.

## Common mistakes

- Writing the body before the contract.
- Mixing big steps and details in the same function.
- Names with "and": `getAndDraw`.
- Using global variables to avoid passing parameters.
- One-line functions that clarify nothing.
