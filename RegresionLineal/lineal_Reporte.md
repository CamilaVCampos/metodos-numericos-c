# Regresión Lineal

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó la regresión lineal por mínimos cuadrados para ajustar una recta y = a1·x + a0 a un conjunto de datos, calculando además el error estándar de la estimación y el coeficiente de determinación R².

**Cómo se hizo:** Los datos (n pares xi, yi) se leen desde `lorenz.dat` usando memoria dinámica (malloc). La función `Regress` calcula las sumatorias necesarias (Σx, Σy, Σxy, Σx²), las medias x̄ e ȳ, y luego obtiene la pendiente a1 = (n·Σxy - Σx·Σy) / (n·Σx² - (Σx)²) y la ordenada al origen a0 = ȳ - a1·x̄. El error estándar syx = √(Σ(yi - a1·xi - a0)² / (n-2)) mide la dispersión residual. El coeficiente R² = (ST - SR) / ST indica qué proporción de la varianza total es explicada por el modelo.

**Resultados:** El programa imprime a1 (pendiente), a0 (intercepto), syx (error estándar) y r2 (coeficiente de determinación). Un R² cercano a 1 indica buen ajuste lineal. Se incluye verificación de denominador cero para evitar división por cero cuando todos los x son iguales.

## Palabras Clave

regresión lineal, mínimos cuadrados, pendiente, intercepto, coeficiente de determinación, R², error estándar, lorenz.dat, ajuste de curvas, análisis de datos
