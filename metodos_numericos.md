# Métodos Numéricos — Índice de Reportes

**Autor:** Campos Bolaños Camila Victoria

---

## Bairstow
`Bairstow/bairstow_Reporte.md`

Implementación del método de Bairstow para extraer iterativamente factores cuadráticos de un polinomio y encontrar todas sus raíces (reales y complejas) mediante deflación. Usa aritmética de números complejos (`<complex.h>`) y converge cuadráticamente. Tolerancia 1E-8, máximo 100 iteraciones.

---

## Bisección
`Biseccion/biseccion_Reporte.md`

Método de encuadramiento que refina iterativamente un intervalo con cambio de signo. Implementado con punteros a función; probado con 5 funciones (lineal, cuadrática, cúbica, seno, tangente) en [-100, 100]. Tolerancia 1e-6, convergencia lineal garantizada.

---

## Diferencias Divididas de Newton
`Diferencias/diferencias_Reporte.md`

Construcción del polinomio interpolante de Newton mediante una tabla triangular de diferencias divididas. Lee datos desde `ikeda.dat`. La diagonal de la tabla contiene los coeficientes del polinomio de Newton.

---

## Interpolación de Hermite
`Hermite/hermite_Reporte.md`

Interpolación que reproduce tanto valores como derivadas en los nodos, duplicando los puntos para construir una tabla Q de diferencias divididas extendida. Las derivadas se aproximan por diferencias finitas. Lee datos desde `ikeda.dat`.

---

## Método de Horner
`Horner/horner_Reporte.md`

Evaluación eficiente O(n) de un polinomio P(x₀) y su derivada P'(x₀) simultáneamente mediante el esquema de evaluación anidada. Especialmente útil como subrutina para Newton-Raphson. El usuario ingresa grado, coeficientes y punto de evaluación.

---

## Integración (Simpson 1/3 Compuesta)
`Integracion/integracion_Reporte.md`

Regla de Simpson 1/3 compuesta para aproximar integrales definidas en [0,1] con n=10 subintervalos. Implementada con punteros a función; probada con 6 funciones incluyendo arccos. Error de orden O(h⁴).

---

## Interpolación de Lagrange
`Lagrange/lagrange_Reporte.md`

Interpolación polinomial directa mediante la suma ponderada de polinomios base de Lagrange L_i(x). Lee datos desde `ikeda.dat`. Implementación con dos bucles anidados, clara y directa para uso educativo.

---

## Método de Müller
`Muller/muller_Reporte.md`

Búsqueda de raíces ajustando una parábola a tres puntos consecutivos. Selecciona el denominador de mayor valor absoluto para evitar cancelación numérica. Convergencia de orden ~1.84; detecta raíces complejas. Probado con 6 funciones.

---

## Interpolación de Neville
`Neville/neville_Reporte.md`

Construcción iterativa de una tabla Q de polinomios interpolantes de orden creciente. Lee datos desde `lorenz.dat`. Equivalente a Lagrange pero organizado para un solo punto de evaluación; permite estimar el error comparando columnas adyacentes de la tabla.

---

## Newton-Raphson
`Newton-Raphson/newtonRaphson_Reporte.md`

Método de la tangente con derivada calculada numéricamente por diferencias centradas (h=1e-6). Convergencia cuadrática; probado con 5 funciones. Aproximación inicial p0=1, tolerancia 1e-6, máximo 1000 iteraciones.

---

## Punto Fijo
`PuntoFijo/puntoFijo_Reporte.md`

Iteración de punto fijo con función de iteración g(x) = x - f(x). Convergencia lineal; requiere |g'(x*)| < 1 para converger. Probado con 6 funciones, p0=2, máximo 10000 iteraciones por la velocidad de convergencia.

---

## Punto Flotante
`PuntoFlotante/PuntoFlotante_Reporte.md`

Demostración de las propiedades de la aritmética de punto flotante IEEE 754. Compara la suma de dos `double` usando `DBL_EPSILON` como tolerancia de máquina, e ilustra suma, producto y cociente. Muestra por qué no se debe usar `==` para comparar reales.

---

## Regresión Lineal
`RegresionLineal/lineal_Reporte.md`

Ajuste de mínimos cuadrados de una recta y = a1·x + a0 a datos leídos desde `lorenz.dat`. Calcula pendiente (a1), intercepto (a0), error estándar (syx) y coeficiente de determinación (R²). Incluye manejo de división por cero.

---

## Regresión Logarítmica
`RegresionLog/log_Reporte.md`

Ajuste logarítmico y = a·ln(x) + b mediante linealización con la transformación u = ln(x). Lee datos desde `lorenz.dat`. Calcula a, b, syx y R², aplicando mínimos cuadrados lineales al modelo no lineal transformado.

---

## Método de la Secante
`Secante/secante_Reporte.md`

Método abierto que aproxima la derivada con la pendiente de la secante entre dos puntos. Convergencia de orden ~1.618 sin requerir derivada analítica. Dos puntos iniciales p0=1, p1=2; probado con 5 funciones.

---

## Método de Steffensen
`Sttefensen/steffensen_Reporte.md`

Variante acelerada de punto fijo que aplica el proceso de Aitken (Δ²): p = p0 - (p1-p0)² / (p2 - 2p1 + p0). Logra convergencia cuadrática con solo tres evaluaciones de f por iteración, sin necesidad de derivada. Probado con 5 funciones, p0=0.5.
