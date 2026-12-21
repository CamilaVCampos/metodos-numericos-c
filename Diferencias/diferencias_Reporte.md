# Diferencias Divididas de Newton

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de diferencias divididas de Newton para construir el polinomio interpolante a partir de un conjunto de puntos leídos desde un archivo de datos.

**Cómo se hizo:** El programa lee el número de puntos n, el punto de evaluación x, los valores x_vals[] y f_x_vals[] desde el archivo `ikeda.dat` usando `fscanf`. Se construye una tabla triangular F[n+1][n+1] donde F[i][0] = f(xi) y las diferencias de orden superior se calculan como F[i][j] = (F[i][j-1] - F[i-1][j-1]) / (x_vals[i] - x_vals[i-j]). La diagonal F[i][i] contiene los coeficientes del polinomio de Newton.

**Resultados:** El programa imprime la diagonal de la tabla de diferencias divididas, que son los coeficientes usados para evaluar el polinomio interpolante en el punto x. La tabla completa también se muestra, permitiendo verificar los cálculos intermedios. El método es exacto para n+1 puntos distintos y construye el único polinomio de grado ≤ n que los interpola.

## Palabras Clave

diferencias divididas, interpolación de Newton, polinomio interpolante, tabla triangular, coeficientes de Newton, lectura de archivos, ikeda.dat, interpolación numérica, datos experimentales, cálculo numérico
