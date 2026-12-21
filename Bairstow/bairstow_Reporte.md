# Bairstow

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de Bairstow para encontrar todas las raíces de un polinomio de grado n, incluyendo raíces complejas, mediante la extracción iterativa de factores cuadráticos.

**Cómo se hizo:** El algoritmo recibe los coeficientes del polinomio y una estimación inicial del factor cuadrático (r, s). En cada iteración calcula dos arreglos auxiliares b[] y c[] mediante evaluación con el esquema de Horner, luego actualiza r y s resolviendo un sistema 2×2 hasta que el cambio sea menor que la tolerancia (1E-8) o se alcance el máximo de 100 iteraciones. Una vez extraído un factor cuadrático x² - rx - s, se resuelve la ecuación cuadrática para obtener el par de raíces (reales o complejas usando `<complex.h>`) y se aplica deflación al polinomio reducido, repitiendo el proceso hasta obtener todas las raíces.

**Resultados:** El programa imprime todas las raíces del polinomio. Las raíces complejas se calculan con aritmética de números complejos de C. El método converge cuadráticamente cerca de la solución; si no converge en 100 iteraciones emite un mensaje de fallo. La deflación progresiva permite tratar polinomios de grado arbitrario.

## Palabras Clave

Bairstow, factorización cuadrática, deflación de polinomios, raíces complejas, números complejos, esquema de Horner, convergencia cuadrática, métodos abiertos, raíces de polinomios, aritmética compleja en C
