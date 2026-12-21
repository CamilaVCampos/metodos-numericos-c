# Método de Steffensen

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de Steffensen, una variante acelerada de la iteración de punto fijo que aplica el proceso de Aitken (Δ²) para lograr convergencia cuadrática sin necesidad de calcular la derivada de la función.

**Cómo se hizo:** La función `steffensen` recibe la aproximación inicial p0=0.5, tolerancia 1e-6, máximo 1000 iteraciones y un puntero a función. En cada iteración se calculan p1 = p0 - f(p0) y p2 = p1 - f(p1), correspondientes a dos pasos de punto fijo con g(x) = x - f(x). Luego se aplica la aceleración de Aitken: p = p0 - (p1-p0)² / (p2 - 2p1 + p0). Este denominador es la segunda diferencia de la secuencia, y la fórmula extrapola hacia el punto fijo. Se probó con cinco funciones: cuadrática, cúbica, seno, tangente y arccos.

**Resultados:** El método de Steffensen converge cuadráticamente (como Newton-Raphson) sin requerir evaluación de la derivada, solo tres evaluaciones de f por iteración. Si el denominador (p2 - 2p1 + p0) es cercano a cero puede haber inestabilidad. Si no converge en 1000 iteraciones emite mensaje de fallo.

## Palabras Clave

método de Steffensen, aceleración de Aitken, Δ², convergencia cuadrática, iteración de punto fijo, extrapolación, punteros a función, métodos sin derivada, búsqueda de raíces, métodos numéricos en C
