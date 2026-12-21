# Representación en Punto Flotante

**Autor:** Campos Bolaños Camila Victoria

## Resumen

**Qué se hizo:** Se desarrolló un programa para ilustrar las propiedades y limitaciones de la aritmética de punto flotante en C, demostrando la comparación de números reales con tolerancia de máquina y las operaciones básicas de suma, producto y cociente.

**Cómo se hizo:** El programa solicita al usuario dos números de tipo `double`. Calcula su suma y verifica si la diferencia entre el resultado almacenado y la suma recalculada es menor o igual a `DBL_EPSILON` (≈2.22e-16, la épsilon de máquina para `double` según `<float.h>`). Adicionalmente calcula e imprime el producto y el cociente de los dos números. La comparación con DBL_EPSILON demuestra que dos resultados de punto flotante que deberían ser iguales pueden diferir por errores de redondeo.

**Resultados:** El programa muestra la suma, producto y cociente de los dos números ingresados, e indica si la suma es "igual" dentro de la precisión de punto flotante. Esto ilustra conceptos clave: la épsilon de máquina, el error de redondeo acumulativo, y por qué comparar números de punto flotante con `==` es incorrecto en la práctica numérica.

## Palabras Clave

punto flotante, épsilon de máquina, DBL_EPSILON, error de redondeo, aritmética de doble precisión, IEEE 754, comparación numérica, precisión de máquina, float.h, cálculo numérico en C
