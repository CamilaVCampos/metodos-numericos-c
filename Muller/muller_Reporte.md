# Método de Müller

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de Müller para encontrar raíces de funciones reales, incluyendo raíces complejas, ajustando una parábola a tres puntos y usando su raíz más cercana como siguiente aproximación.

**Cómo se hizo:** Las tres aproximaciones iniciales son p0=-1, p1=0.1, p2=1, con tolerancia 1e-6 y máximo 1000 iteraciones. En cada iteración se calculan las diferencias h1 y h2, los cocientes δ1 y δ2, y los coeficientes a, b, c de la parábola interpolante. Se selecciona el denominador de mayor valor absoluto en la fórmula cuadrática (D = sqrt(b²-4*f(p2)*a)) para evitar cancelación numérica. La siguiente aproximación es p = p2 - 2*f(p2)/(b±D). Se probó con seis funciones.

**Resultados:** El método converge con orden aproximadamente 1.84, superando a bisección y secante. Funciona para raíces reales y complejas. Si en 1000 iteraciones no converge, emite mensaje de fallo. La selección del denominador mayor es la clave para la estabilidad numérica del método.

## Palabras Clave

método de Müller, interpolación parabólica, raíces complejas, fórmula cuadrática, convergencia superlineal, estabilidad numérica, cancelación numérica, tres puntos iniciales, búsqueda de raíces, métodos abiertos
