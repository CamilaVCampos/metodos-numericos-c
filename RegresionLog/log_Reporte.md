# Regresión Logarítmica

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó la regresión logarítmica por mínimos cuadrados para ajustar un modelo y = a·ln(x) + b a un conjunto de datos, incluyendo el cálculo del error estándar y el coeficiente de determinación R².

**Cómo se hizo:** Los datos se leen desde `lorenz.dat` (n puntos, punto de evaluación x_eval, pares xi, yi). La función `LogRegression` linealiza el modelo aplicando la transformación u = ln(x), convirtiendo el problema en una regresión lineal en (ln(x), y). Las sumatorias se calculan con `log(x[i])` de `<math.h>`. Los parámetros se obtienen como a = (n·Σln(x)·y - Σln(x)·Σy) / (n·Σln²(x) - (Σln(x))²) y b = ȳ - a·ū. Los residuos se evalúan como yi - a·ln(xi) - b para calcular syx y R².

**Resultados:** El programa imprime los parámetros a y b del modelo logarítmico, junto con syx y R². La transformación logarítmica permite aplicar el algoritmo de mínimos cuadrados lineales a un modelo no lineal. Un R² alto indica que los datos siguen una tendencia logarítmica.

## Palabras Clave

regresión logarítmica, mínimos cuadrados, transformación lineal, logaritmo natural, ajuste de curvas, coeficiente de determinación, R², lorenz.dat, modelos no lineales, análisis de datos
