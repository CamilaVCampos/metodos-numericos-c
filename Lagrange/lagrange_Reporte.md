# Interpolación de Lagrange

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó la interpolación polinomial de Lagrange para estimar el valor de una función en un punto a partir de un conjunto de datos leídos desde un archivo.

**Cómo se hizo:** Los datos (n puntos x[], y[]) y el punto de evaluación xx se leen desde `ikeda.dat`. La función `Lagrng` usa dos bucles anidados: el externo itera sobre cada nodo base i, y el interno calcula el producto de los factores (xx - x[j]) / (x[i] - x[j]) para j ≠ i, formando el i-ésimo polinomio base de Lagrange L_i(xx). La suma ponderada ∑ y[i]·L_i(xx) da el valor interpolado.

**Resultados:** El programa imprime el valor interpolado en xx. La interpolación de Lagrange es exacta para los n nodos y tiene error proporcional a la (n+1)-ésima derivada de la función. A diferencia de las diferencias divididas, no requiere tabla auxiliar pero es menos eficiente para evaluar en múltiples puntos. El código es claro y directo para implementaciones educativas.

## Palabras Clave

interpolación de Lagrange, polinomio de Lagrange, polinomios base, nodos de interpolación, ikeda.dat, lectura de archivos, evaluación de polinomios, interpolación numérica, error de interpolación, métodos numéricos
