# Interpolación de Neville

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de interpolación de Neville, que construye de forma iterativa una tabla Q de polinomios interpolantes de orden creciente para estimar el valor de una función en un punto dado.

**Cómo se hizo:** Los datos (n puntos, punto de evaluación x, arreglos xVal[] y fxVal[]) se leen desde `lorenz.dat`. Se asigna memoria dinámica para la matriz Q[n+1][n+1]. La columna Q[i][0] se inicializa con los valores f(xi). Cada entrada posterior se calcula como Q[i][j] = ((x - xVal[i-j])*Q[i][j-1] - (x - xVal[i])*Q[i-1][j-1]) / (xVal[i] - xVal[i-j]). La tabla completa triangular inferior se imprime, con Q[n][n] como la mejor aproximación.

**Resultados:** El programa imprime la tabla Q completa, donde Q[i][i] representa el valor interpolado usando los primeros i+1 nodos. El valor Q[n][n] es la estimación final. El método de Neville es equivalente a la interpolación de Lagrange pero más organizado para evaluar en un único punto, ya que el error puede estimarse comparando columnas adyacentes de la tabla.

## Palabras Clave

interpolación de Neville, tabla Q, polinomios anidados, lorenz.dat, memoria dinámica, malloc, interpolación iterativa, estimación de error, métodos numéricos, interpolación polinomial
