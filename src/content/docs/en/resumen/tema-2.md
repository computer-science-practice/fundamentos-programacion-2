---
title: 'Topic 2. Preconditions and postconditions'
description: Summary of topic 2 of Programming Fundamentals II for revision.
sidebar:
  label: '2. Preconditions and postconditions'
  order: 2
---

## The pieces

- [[estado-de-un-programa|State]]: what all the variables are worth at a given moment.
- [[asercion|Assertion]]: statement about the state at one point of the program.
- [[precondicion|Precondition]]: what holds before calling.
- [[postcondicion|Postcondition]]: what holds at the end. It says what, not how.

## The contract

| | The caller | The function |
|---|---|---|
| Precondition | Makes sure of it | Takes it for granted |
| Postcondition | Takes it for granted | Achieves it |

If the precondition fails, the error is in the call. If it held and the postcondition fails, it is in the function. That is the [[contrato|contract]].

## Writing them well

- If a parameter changes, name its [[valor-al-entrar|value on entry]]: `Post: *x = X + 1`.
- [[postcondicion-completa|Try to cheat]]: if an absurd result meets it, it is incomplete.
- [[condicion-fuerte|Precondition]], as weak as possible. Postcondition, as strong as needed.
- With an empty array, "for all" holds and "there exists" does not.
- Think too about what fits in each type.

## Checking them

```c
#include <assert.h>

int integerRoot(int n) {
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

- [[assert]] is for programming errors. Data from a person is validated with `if`.
- Nothing is changed inside an `assert`, because they can be turned off.
- [[comprobar-o-exigir|Demand or check]]: choose one and write it down.

## Loop invariant

[[invariante-de-bucle|The invariant]] is looked at in three moments:

1. It holds before starting.
2. Each pass keeps it.
3. On leaving, with the condition now false, it gives the postcondition.

Separately, you have to see that the loop ends.

## What to test

The limits of the precondition, where the result changes and each case of the postcondition.

## Common mistakes

- Telling the steps in the postcondition.
- Writing `*x = *x + 1` as a condition.
- Saying an array is left sorted and forgetting that it has to have the same items.
- Using `assert` for what a person types.
- Not saying who checks a case.
