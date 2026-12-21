# Método de Newton-Raphson

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de Newton-Raphson para encontrar raíces de funciones reales diferenciables, utilizando la derivada numérica calculada por diferencias centradas en lugar de requerir la expresión analítica de la derivada.

**Cómo se hizo:** La función `newtonRaphson` recibe un puntero a función, la aproximación inicial p0=1, tolerancia 1e-6 y máximo 1000 iteraciones. La derivada se aproxima numéricamente con la fórmula de diferencias centradas: f'(x) ≈ (f(x+h) - f(x-h)) / (2h) con h=1e-6. En cada iteración se calcula la corrección p = p0 - f(p0)/f'(p0). Si |p - p0| < tol se retorna p. Se probó con cinco funciones: lineal (x-3), cuadrática (x²-4), seno, tangente y arccos.

**Resultados:** El método converge cuadráticamente para funciones suaves cerca de la raíz. El uso de la derivada numérica elimina la necesidad de derivar analíticamente, a costa de dos evaluaciones adicionales por iteración. Si no converge en 1000 iteraciones, imprime un mensaje de fallo y retorna -1.

## Palabras Clave

Newton-Raphson, método de la tangente, derivada numérica, diferencias centradas, convergencia cuadrática, métodos abiertos, punteros a función, búsqueda de raíces, tolerancia, métodos numéricos en C
