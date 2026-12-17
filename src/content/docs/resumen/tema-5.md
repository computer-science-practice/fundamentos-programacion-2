---
title: 'Tema 5. De la recursividad al bucle'
description: Resumen del tema 5 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '5. De la recursividad al bucle'
  order: 5
---

## Qué hacer según la clase

| La función es | Qué hacer |
|---|---|
| [[recursividad-final\|Final]] | [[de-final-a-bucle\|Bucle]], casi copiando |
| No final, y se puede adelantar el cálculo | [[parametro-acumulador\|Acumulador]] y bucle |
| No final, y lo pendiente importa | [[pila-propia\|Pila propia]], o dejarla |
| Múltiple, y repite casos | [[guardar-resultados\|Guardar los resultados]] o [[de-pequeno-a-grande\|de pequeño a grande]] |
| Múltiple, sin repetir | Dejarla recursiva |

## De final a bucle

```c
while (b != 0) {
  resto = a % b;
  a = b;
  b = resto;
}
return a;
```

1. La condición es lo contrario del caso base.
2. Los parámetros toman los valores de la llamada siguiente, calculados **todos con los viejos**.
3. Después del bucle, lo que da el caso base.

## Acumulador

- Se calcula a la ida y se lleva el resultado en un parámetro más.
- Empieza en el valor del caso base: 0 para sumar, 1 para multiplicar.
- Cambia el orden de las cuentas: con restas no vale sin comprobarlo.

## Pila propia

- Un bucle guarda a la ida y otro saca a la vuelta.
- Con varias llamadas, se apilan tareas pendientes, **al revés** de como se quieren hacer.

## No calcular dos veces

- Guardar: si ya está, se consulta; si no, se calcula y se apunta.
- De pequeño a grande: un bucle que empieza por los casos base. Muchas veces bastan dos variables.

## Del bucle a la recursiva

[[de-bucle-a-recursiva|Las variables]] son parámetros, los valores iniciales son la primera llamada y la condición contraria, el caso base.

## Errores típicos

- `a = b; b = a % b;` sin variable auxiliar.
- Empezar en 0 el acumulador de un producto.
- Apilar las tareas en el orden en que se hacen.
- Marcar "no calculado" con un valor que puede ser un resultado.
