---
title: 'Topic 4. Kinds of recursion'
description: Summary of topic 4 of Programming Fundamentals II for revision.
sidebar:
  label: '4. Kinds of recursion'
  order: 4
---

## Three questions

| Question | Answer | Kind |
|---|---|---|
| How many calls are executed? | At most one | [[recursividad-lineal\|Linear]] |
| | Two or more | [[fundamentos-programacion/recursion-multiple\|Multiple]] |
| What is left to do afterwards? | Nothing | [[recursividad-final\|Tail]] |
| | Something, such as adding | Not tail |
| Whom does it call? | Itself | Direct |
| | Another one that comes back to it | [[recursividad-mutua\|Mutual]] |

And an oddity: [[recursividad-anidada|nested]] recursion, with a call inside the arguments of another.

## Writing them

- If parameters are missing, [[inmersion|a helper function]] that has them. The original only makes the first call.
- [[recursividad-con-listas|With lists]]: the base case is `NULL` and the call, with `p->next`.
- If the function changes the list, let it return the start: `p->next = insert(p->next, x);`.

## Checking them

That it ends: an integer [[medida-que-baja|measure]], never negative, that goes down in each call.

That [[comprobar-una-recursiva|it is correct]]:

1. The base case meets the postcondition.
2. The call meets the precondition.
3. If the call is right, so is the result.

## Common mistakes

- Counting the calls that are written and not the ones that are executed.
- Thinking it is a tail call because it is on the last line: `return n * factorial(n - 1);` is not.
- Not storing what the call returns.
- Freeing a node before calling with its `next`.
