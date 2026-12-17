// @ts-check
import { defineSubject } from '@computer-science-practice/toolkit';

export default defineSubject({
	slug: 'fundamentos-programacion-2',
	programming: true,
	parts: [
		{ label: { es: 'Diseñar antes de programar', en: 'Design before programming' }, topics: [1, 2, 3] },
		{ label: { es: 'Recursividad', en: 'Recursion' }, topics: [4, 5] },
		{ label: { es: 'El coste de los algoritmos', en: 'The cost of algorithms' }, topics: [6, 7, 8] },
		{ label: { es: 'Construir con tipos abstractos', en: 'Building with abstract types' }, topics: [9, 10, 11] },
	],
	name: { es: 'Fundamentos de la Programación II', en: 'Programming Fundamentals II' },
	starlight: { customCss: ['./src/styles/fundamentos-programacion-2.css'] },
	description: {
		es: 'Programar mejor: precondiciones, diseño descendente, recursividad, coste de los algoritmos y tipos abstractos de datos, en pseudocódigo y en C.',
		en: 'Programming better: preconditions, top-down design, recursion, the cost of algorithms and abstract data types, in pseudocode and in C.',
	},
});
