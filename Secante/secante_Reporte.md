# Método de la Secante

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de la secante para encontrar raíces de funciones reales, aproximando la derivada mediante la pendiente de la recta secante entre dos puntos consecutivos, evitando el cálculo explícito de la derivada.

**Cómo se hizo:** La función `secante` recibe dos aproximaciones iniciales p0=1 y p1=2, tolerancia 1e-6, máximo 1000 iteraciones y un puntero a función. Se precalculan q0=f(p0) y q1=f(p1). La fórmula de iteración es p = p1 - q1·(p0-p1)/(q0-q1), que corresponde al punto donde la secante entre (p0,f(p0)) y (p1,f(p1)) cruza el eje x. En cada paso se actualizan p0←p1, q0←q1, p1←p, q1←f(p). Se probó con cinco funciones: lineal, cuadrática, cúbica, tangente y arccos.

**Resultados:** El método converge con orden aproximadamente 1.618 (razón áurea), superando la convergencia lineal de bisección y punto fijo, aunque sin llegar a la convergencia cuadrática de Newton-Raphson. La ventaja es que solo requiere evaluaciones de f, no de f'. Puede fallar si q0-q1 ≈ 0 (secante casi horizontal).

## Palabras Clave

método de la secante, aproximación de la derivada, convergencia superlineal, orden 1.618, métodos abiertos, dos puntos iniciales, punteros a función, búsqueda de raíces, recta secante, métodos numéricos en C
