# Fundamentos de la Programación II

Asignatura de Fundamentos de la Programación II de **Computer Science Practice**, un proyecto con
material de refuerzo para el Grado en Ingeniería Informática. Continúa
[Fundamentos de la Programación](https://github.com/computer-science-practice/fundamentos-programacion):
pensar los programas antes de escribirlos, saber cuánto tardan y repartirlos en piezas. Cada algoritmo se
ve en pseudocódigo y al lado en C. El contenido sigue los planes de estudio de las universidades
españolas.

Web: https://computer-science-practice.github.io/fundamentos-programacion-2/

## Contenido

| Sección | Qué incluye |
|---|---|
| Temario | Explicación completa de cada tema, con ejemplos propios. |
| Conceptos | Una ficha por concepto: definiciones, técnicas, métodos… |
| Resumen | Versión condensada de cada tema, para repasar. |
| Ejercicios | Práctica interactiva con pistas y explicación, y un examen por tema. |
| Práctica rápida | Ejercicios al azar de uno en uno, de los temas y niveles que elijas. |
| Examen final | Diez preguntas al azar de los temas que elijas. |
| Recursos | Vídeos, apuntes abiertos, herramientas y cursos externos. |
| Referencias | De dónde sale el material, con la bibliografía de la asignatura. |

Todo está en español y en inglés. El español es la versión de referencia.

## Temario

Once temas en cuatro bloques:

**Diseñar antes de programar**

1. [Punteros, memoria y listas](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-1/)
2. [Precondiciones y postcondiciones](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-2/)
3. [Diseño descendente](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-3/)

**Recursividad**

4. [Clases de recursividad](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-4/)
5. [De la recursividad al bucle](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-5/)

**El coste de los algoritmos**

6. [Cuánto tarda un programa](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-6/)
7. [El coste de la recursividad](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-7/)
8. [Ordenar más rápido](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-8/)

**Construir con tipos abstractos**

9. [Tipos abstractos y programas en varios archivos](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-9/)
10. [Listas dobles](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-10/)
11. [Estructuras dentro de estructuras](https://computer-science-practice.github.io/fundamentos-programacion-2/temario/tema-11/)

## Estructura

```
src/content/docs/        ← páginas en español
src/content/docs/en/     ← las mismas páginas en inglés
src/content/conceptos/   ← fichas de concepto (una por archivo YAML, en los dos idiomas)
src/content/ejercicios/  ← ejercicios (uno por archivo YAML, en una carpeta por tema)
src/programs/            ← programas de las páginas, que se pueden cambiar y ejecutar
test/                    ← pruebas: cada programa se compara con un compilador de C
astro.config.mjs         ← configuración de la asignatura
```

La configuración común, el encabezado, el pie, las fórmulas, el intérprete de
pseudocódigo y de C y el despliegue vienen del repositorio compartido [toolkit](https://github.com/computer-science-practice/toolkit).

## Despliegue

Los cambios entran por pull request: `main` está protegida y solo se une lo que pasa las pruebas,
la compilación y las comprobaciones de la web, que se lanzan solas en cada pull request. Cada unión a
`main` publica la web en GitHub Pages automáticamente.

## Licencia

- **Contenido** (todo lo que hay en `src/content/`: temario, conceptos, resúmenes, ejercicios y
  exámenes): [CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/deed.es)
  ([texto legal](LICENSE-CONTENT)). Puedes compartirlo y adaptarlo citando a Computer Science
  Practice, sin fines comerciales y con la misma licencia.
- **Código** (el resto): [licencia MIT](LICENSE).
