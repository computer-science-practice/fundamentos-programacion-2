# Programming Fundamentals II

The Programming Fundamentals II subject of **Computer Science Practice**, a project with study material for
the Computer Engineering degree. It continues
[Programming Fundamentals](https://github.com/computer-science-practice/fundamentos-programacion): thinking
programs through before writing them, knowing how long they take and dividing them into pieces. Each
algorithm comes in pseudocode and next to it in C. The content follows the curricula of Spanish
universities.

Website: https://computer-science-practice.github.io/fundamentos-programacion-2/en/

## Content

| Section | What it includes |
|---|---|
| Lessons | A full explanation of each topic, with original examples. |
| Concepts | One card per concept: definitions, techniques, methods… |
| Summary | A condensed version of each topic, for revision. |
| Exercises | Interactive practice with hints and explanations, and one exam per topic. |
| Quick practice | Random exercises one at a time, from the topics and levels you choose. |
| Final exam | Ten random questions from the topics you choose. |
| Resources | Videos, open notes, external tools and courses. |
| References | Where the material comes from, with the subject bibliography. |

Everything is in Spanish and English. Spanish is the reference version.

## Syllabus

Eleven topics in four blocks:

**Design before programming**

1. [Pointers, memory and lists](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-1/)
2. [Preconditions and postconditions](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-2/)
3. [Top-down design](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-3/)

**Recursion**

4. [Kinds of recursion](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-4/)
5. [From recursion to loops](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-5/)

**The cost of algorithms**

6. [How long a program takes](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-6/)
7. [The cost of recursion](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-7/)
8. [Faster sorting](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-8/)

**Building with abstract types**

9. [Abstract types and programs in several files](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-9/)
10. [Doubly linked lists](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-10/)
11. [Structures inside structures](https://computer-science-practice.github.io/fundamentos-programacion-2/en/temario/tema-11/)

## Structure

```
src/content/docs/        ← pages in Spanish
src/content/docs/en/     ← the same pages in English
src/content/conceptos/   ← concept cards (one YAML file each, in both languages)
src/content/ejercicios/  ← exercises (one YAML file each, in a folder per topic)
src/programs/            ← the programs on the pages, which can be changed and run
test/                    ← tests: each program is compared with a C compiler
astro.config.mjs         ← subject configuration
```

The shared configuration, header, footer, formulas, pseudocode and C interpreter and deployment come from the shared
[toolkit](https://github.com/computer-science-practice/toolkit) repository.

## Deployment

Changes go in through pull requests: `main` is protected and only what passes the tests, the build
and the site checks, which run automatically on every pull request, can be merged. Every merge into
`main` publishes the site to GitHub Pages automatically.

## Licence

- **Content** (everything in `src/content/`: lessons, concepts, summaries, exercises and
  exams): [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/deed.en)
  ([legal code](LICENSE-CONTENT)). You may share and adapt it with credit to Computer Science
  Practice, for non-commercial purposes and under the same licence.
- **Code** (everything else): [MIT licence](LICENSE).
