# Método de Punto Fijo

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de iteración de punto fijo para encontrar raíces de funciones, reformulando el problema f(x)=0 como x = g(x) e iterando hasta la convergencia.

**Cómo se hizo:** La función `puntoFijo` recibe un puntero a función, aproximación inicial p0=2, tolerancia 1e-6 y máximo 10000 iteraciones. La iteración se aplica como p = p0 - f(p0), que corresponde a la función de iteración g(x) = x - f(x). En cada paso se verifica si |p - p0| < tol para determinar la convergencia. Se probó con seis funciones: lineal, cuadrática, cúbica, seno, tangente y arccos. El alto número máximo de iteraciones (10000) refleja la convergencia lineal del método.

**Resultados:** El método converge cuando |g'(x*)| < 1 en la vecindad de la raíz. Para las funciones probadas la convergencia depende de si se satisface esta condición. La convergencia es lineal (más lenta que Newton-Raphson), por lo que se requieren más iteraciones. Si no converge en 10000 iteraciones, emite mensaje de fallo.

## Palabras Clave

punto fijo, iteración funcional, función de iteración, convergencia lineal, teorema del punto fijo, contracción, métodos abiertos, punteros a función, búsqueda de raíces, criterio de convergencia
