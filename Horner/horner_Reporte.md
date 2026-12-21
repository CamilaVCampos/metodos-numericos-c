# Método de Horner

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de Horner (evaluación de Horner) para calcular simultáneamente el valor de un polinomio P(x₀) y su derivada P'(x₀) de forma eficiente en un único recorrido del arreglo de coeficientes.

**Cómo se hizo:** El usuario ingresa el grado n del polinomio, los coeficientes a[] (de mayor a menor grado) y el punto de evaluación x0. En un solo bucle se actualizan dos acumuladores: `y` para P(x₀) y `z` para P'(x₀). La recurrencia es y = y*x0 + a[i] (Horner estándar) y z = z*x0 + y. Al final, y contiene P(x₀) y z contiene P'(x₀). Este esquema anidado reduce las multiplicaciones de O(n²) a O(n).

**Resultados:** El programa imprime el valor del polinomio y de su derivada en el punto dado. La evaluación simultánea de P y P' es especialmente útil como subrutina del método de Newton-Raphson, donde ambos valores se requieren en cada iteración. La complejidad lineal hace el método óptimo para polinomios de grado alto.

## Palabras Clave

método de Horner, evaluación de polinomios, derivada de polinomio, esquema anidado, eficiencia numérica, complejidad O(n), Newton-Raphson, coeficientes, evaluación simultánea, cálculo numérico en C
