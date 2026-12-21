# Integración Numérica (Regla de Simpson 1/3 Compuesta)

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó la regla de Simpson 1/3 compuesta para aproximar integrales definidas de funciones reales, separando los subintervalos pares e impares según lo requiere la fórmula.

**Cómo se hizo:** La función de integración recibe un puntero a función `double (*func)(double)`. El intervalo de integración es [0, 1] con n=10 subintervalos (paso h = 0.1). Se calculan por separado las sumas XI1 (nodos impares, coeficiente 4) y XI2 (nodos pares, coeficiente 2). La fórmula final es h*(XI0 + 2*XI2 + 4*XI1)/3, donde XI0 = f(a) + f(b). Se probó con seis funciones incluyendo arccos. El uso de punteros a función permite aplicar el mismo integrador a cualquier función sin modificar el código.

**Resultados:** El programa imprime la aproximación numérica de la integral para cada función probada. La regla de Simpson 1/3 tiene error de orden O(h⁴), significativamente mejor que la regla del trapecio O(h²). Con n=10 subintervalos se obtienen resultados precisos para funciones suaves en [0,1].

## Palabras Clave

regla de Simpson, integración numérica, cuadratura compuesta, punteros a función, subintervalos, error de truncamiento, O(h⁴), nodos pares e impares, integral definida, métodos numéricos en C
