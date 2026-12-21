# Métodos numéricos en C

Implementación en C de 16 métodos numéricos: búsqueda de raíces, interpolación, integración,
regresión y aritmética de punto flotante. Cada carpeta tiene el código fuente, un reporte
corto (`*_Reporte.md`) y, cuando aplica, los archivos de datos que lee.

Proyecto de la materia de Métodos Numéricos, Escuela Superior de Cómputo (ESCOM), IPN.

## Métodos

### Búsqueda de raíces

| Método | Carpeta | Idea | Convergencia |
|---|---|---|---|
| Bisección | [`Biseccion`](Biseccion) | Parte a la mitad un intervalo con cambio de signo | Lineal, garantizada |
| Punto fijo | [`PuntoFijo`](PuntoFijo) | Itera `g(x) = x - f(x)` | Lineal, si \|g'(x*)\| < 1 |
| Newton-Raphson | [`Newton-Raphson`](Newton-Raphson) | Recta tangente, con derivada numérica por diferencias centradas | Cuadrática |
| Secante | [`Secante`](Secante) | Aproxima la derivada con la pendiente entre dos puntos | ~1.618 |
| Steffensen | [`Sttefensen`](Sttefensen) | Punto fijo acelerado con el proceso Δ² de Aitken | Cuadrática, sin derivada |
| Müller | [`Muller`](Muller) | Ajusta una parábola a tres puntos; encuentra raíces complejas | ~1.84 |
| Horner | [`Horner`](Horner) | Evalúa P(x₀) y P'(x₀) a la vez en O(n) | (evaluación) |
| Bairstow | [`Bairstow`](Bairstow) | Extrae factores cuadráticos por deflación; raíces reales y complejas con `<complex.h>` | Cuadrática |

### Interpolación

| Método | Carpeta | Idea |
|---|---|---|
| Lagrange | [`Lagrange`](Lagrange) | Suma ponderada de los polinomios base L_i(x) |
| Neville | [`Neville`](Neville) | Tabla de polinomios de orden creciente; permite estimar el error |
| Diferencias divididas de Newton | [`Diferencias`](Diferencias) | Tabla triangular; la diagonal da los coeficientes |
| Hermite | [`Hermite`](Hermite) | Reproduce valores y derivadas duplicando los nodos |

### Integración y regresión

| Método | Carpeta | Idea |
|---|---|---|
| Simpson 1/3 compuesta | [`Integracion`](Integracion) | Integral en [0, 1] con n = 10 subintervalos, error O(h⁴) |
| Regresión lineal | [`RegresionLineal`](RegresionLineal) | Mínimos cuadrados para y = a₁x + a₀, con error estándar y R² |
| Regresión logarítmica | [`RegresionLog`](RegresionLog) | y = a·ln(x) + b, linealizada con u = ln(x) |

### Aritmética de máquina

| Tema | Carpeta | Idea |
|---|---|---|
| Punto flotante IEEE 754 | [`PuntoFlotante`](PuntoFlotante) | Por qué no se comparan reales con `==`; tolerancia con `DBL_EPSILON` |

En [`metodos_numericos.md`](metodos_numericos.md) hay un resumen de cada método, con sus
parámetros de prueba (tolerancias, puntos iniciales y funciones usadas).

## Datos

Los métodos de interpolación y regresión leen series de los archivos `.dat` que están en
su carpeta: `ikeda.dat`, `lorenz.dat`, `plasma.dat`, `sine.dat` y `whitenoise.dat`.

## Compilar y ejecutar

Solo hace falta un compilador de C (por ejemplo `gcc`). Desde la carpeta del método:

```bash
cd Biseccion
gcc biseccion.c -o biseccion -lm
./biseccion
```

`-lm` enlaza la biblioteca matemática. Los programas de interpolación y regresión deben
ejecutarse desde su carpeta para encontrar los `.dat`.

## Tecnologías

C (C99) · `math.h` · `complex.h` · `float.h`

## Autora

Camila Victoria Campos Bolaños
