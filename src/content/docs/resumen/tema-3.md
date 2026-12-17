---
title: 'Tema 3. Diseño descendente'
description: Resumen del tema 3 de Fundamentos de la Programación II para repasar.
sidebar:
  label: '3. Diseño descendente'
  order: 3
---

## El método

[[diseno-descendente|Empieza por arriba]]: el programa entero en pocos pasos, como si las funciones que faltan ya existieran. Después, lo mismo con cada una.

Para [[refinar-un-paso|refinar un paso]], en este orden:

1. Nombre.
2. Qué recibe y qué da.
3. Contrato.
4. Cuerpo, en pasos más pequeños.

- Las instrucciones de una función, todas en el mismo [[nivel-de-detalle|nivel de detalle]].
- [[cuando-parar|Para]] cuando se entienda de un vistazo, haga una sola cosa y ningún trozo tenga un nombre claro.

## ¿Está bien partido?

| | Pregunta | Se busca |
|---|---|---|
| [[cohesion\|Cohesión]] | ¿Todo lo que hace va de lo mismo? | Alta |
| [[acoplamiento\|Acoplamiento]] | ¿Cuánto necesita saber de las demás? | Bajo |

- Todo entra por los parámetros, y solo lo necesario.
- Lo que más probablemente cambie, en un solo sitio.

## Probar por partes

- [[funcion-provisional|Función provisional]]: la cabecera definitiva y un valor fijo. El programa entero funciona desde el principio.
- [[diseno-ascendente|De abajo arriba]]: cada función pequeña, sola, con un programa de `assert`.
- Lo habitual: diseñar de arriba abajo y probar de abajo arriba. Si dudas de una pieza, empieza por ella.

## Errores típicos

- Escribir el cuerpo antes que el contrato.
- Mezclar pasos grandes y detalles en la misma función.
- Nombres con "y": `leerYDibujar`.
- Usar variables globales para no pasar parámetros.
- Funciones de una línea que no aclaran nada.
