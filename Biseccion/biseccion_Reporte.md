# Bisección

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se implementó el método de bisección para encontrar raíces de funciones reales mediante el refinamiento iterativo de un intervalo que contiene un cambio de signo.

**Cómo se hizo:** La función `biseccion` recibe un puntero a función `double (*func)(double)`, lo que permite probarla con distintas funciones sin duplicar código. El intervalo inicial es [-100, 100] con tolerancia 1e-6 y máximo 1000 iteraciones. En cada paso se evalúa el punto medio y se selecciona el subintervalo donde la función cambia de signo (FA·FP < 0). Se probó con cinco funciones: lineal (x-3), cuadrática (x²-4), cúbica (x³-2x²-5x+6), seno y tangente.

**Resultados:** El método converge para las funciones con raíz en [-100, 100]. Al ser un método de encuadramiento garantiza convergencia si existe raíz en el intervalo inicial. La tolerancia 1e-6 asegura al menos 6 dígitos significativos. El uso de punteros a función hace el código extensible a cualquier función continua.

## Palabras Clave

bisección, método de encuadramiento, búsqueda de raíces, punteros a función, cambio de signo, tolerancia numérica, convergencia lineal, métodos numéricos, intervalo inicial, C estándar
