# Interpolación de Hermite

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó la interpolación de Hermite, que construye un polinomio que coincide con la función y con su derivada en cada nodo, logrando mayor suavidad que la interpolación ordinaria.

**Cómo se hizo:** Los datos se leen desde `ikeda.dat`. Se duplican los nodos creando el arreglo z[2n+2] donde z[2i] = z[2i+1] = x[i]. La tabla Q[2n+2][2n+2] se inicializa con Q[2i][0] = Q[2i+1][0] = f(xi). Los términos Q[i][1] donde los índices son iguales se calculan como la derivada aproximada por diferencias finitas: (f[i]-f[i-1]) / (x[i]-x[i-1]). El resto de la tabla se llena con la fórmula estándar de diferencias divididas. La diagonal Q[i][i] contiene los coeficientes del polinomio de Hermite.

**Resultados:** El programa imprime la diagonal de la tabla Q, que son los coeficientes del polinomio de Hermite. Al incorporar información de la derivada, el polinomio resultante es de grado hasta 2n+1 y reproduce fielmente tanto los valores como las pendientes en los nodos, reduciendo las oscilaciones (fenómeno de Runge) que afectan a la interpolación ordinaria con muchos nodos.

## Palabras Clave

interpolación de Hermite, derivadas en nodos, tabla de diferencias divididas, nodos duplicados, suavidad de interpolación, fenómeno de Runge, ikeda.dat, polinomio de Hermite, diferencias finitas, aproximación numérica
