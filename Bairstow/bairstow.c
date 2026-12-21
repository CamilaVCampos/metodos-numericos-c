#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <complex.h>

// Prototipos de funciones
void bairstow(double* a, double r, double s, int g, double complex* roots, int* root_count);
void print_roots(double complex* roots, int root_count);

int main() {
    // Inicialización de variables y coeficientes del polinomio
    double a[] = {-4, 0, 1}; // Coeficientes del polinomio
    int n; // Grado del polinomio
    double r = -1, s = -1; // Valores iniciales para r y s
    double complex roots[5]; // Arreglo para almacenar las raíces
    int root_count = 0; // Contador de raíces encontradas

    printf("Intoroduce el grado del polinomio: ");
    scanf(" %d", &n);

    printf("Introduce los coeficientes del polinomio:\n");
    for (int i = 0; i <= n; i++){
        printf("a[%d] = ", i);
        scanf("%lf", &a[i]);
    }


    // Llamada a la función bairstow
    bairstow(a, r, s, n, roots, &root_count);

    // Imprimir las raíces encontradas
    print_roots(roots, root_count);

    return 0;
}

// Implementación del algoritmo de Bairstow
void bairstow(double* a, double r, double s, int g, double complex* roots, int* root_count) {
    if (g < 1) {
        return; // Si el grado del polinomio es menor a 1, no hay raíces que encontrar
    }
    if (g == 1) {
        roots[(*root_count)++] = -a[0] / a[1]; // Si el grado es 1, la raíz es -a[0]/a[1]
        return;
    }
    if (g == 2) {
        double D = a[1] * a[1] - 4.0 * a[2] * a[0]; // Discriminante
        double complex X1 = (-a[1] - csqrt(D)) / (2.0 * a[2]); // Primera raíz
        double complex X2 = (-a[1] + csqrt(D)) / (2.0 * a[2]); // Segunda raíz
        roots[(*root_count)++] = X1;
        roots[(*root_count)++] = X2;
        return;
    }

    int n = g + 1; // Longitud del arreglo de coeficientes
    double* b = (double*)malloc(n * sizeof(double)); // Arreglo b para cálculos intermedios
    double* c = (double*)malloc(n * sizeof(double)); // Arreglo c para cálculos intermedios

    int iter = 0; // Inicializar contador de iteraciones
    double tol = 1E-8; // Tolerancia para la convergencia
    while (iter < 100) { // Limitar el número máximo de iteraciones a 100
        b[n-1] = a[n-1]; // Inicialización de b[n-1]
        b[n-2] = a[n-2] + r * b[n-1]; // Inicialización de b[n-2]
        for (int i = n-3; i >= 0; i--) { // Calcular los valores de b
            b[i] = a[i] + r * b[i+1] + s * b[i+2];
        }

        c[n-1] = b[n-1]; // Inicialización de c[n-1]
        c[n-2] = b[n-2] + r * c[n-1]; // Inicialización de c[n-2]
        for (int i = n-3; i >= 0; i--) { // Calcular los valores de c
            c[i] = b[i] + r * c[i+1] + s * c[i+2];
        }

        double det = c[2] * c[2] - c[3] * c[1]; // Calcular el determinante
        if (fabs(det) > tol) {
            double dr = (-b[1] * c[2] + b[0] * c[3]) / det; // Calcular dr
            double ds = (-b[0] * c[2] + b[1] * c[1]) / det; // Calcular ds
            r += dr; // Actualizar r
            s += ds; // Actualizar s
            if (fabs(dr) < tol && fabs(ds) < tol) {
                break; // Si los cambios en r y s son menores que la tolerancia, salir del bucle
            }
        } else {
            r += 1; // Si el determinante es 0, ajustar r y s
            s += 1;
        }
        iter++;
    }

    if (fabs(b[0]) > tol || fabs(b[1]) > tol) {
        bairstow(a, r, s, g, roots, root_count); // Llamada recursiva si no se ha alcanzado la convergencia
    }

    if (g >= 3) {
        double D = r * r - 4.0 * s; // Discriminante
        double complex X1 = (r - csqrt(D)) / 2.0; // Primera raíz cuadrática
        double complex X2 = (r + csqrt(D)) / 2.0; // Segunda raíz cuadrática
        roots[(*root_count)++] = X1;
        roots[(*root_count)++] = X2;
        bairstow(b+2, r, s, g-2, roots, root_count); // Llamada recursiva para el polinomio reducido
    }

    free(b); // Liberar memoria
    free(c); // Liberar memoria
}

// Imprimir las raíces encontradas
void print_roots(double complex* roots, int root_count) {
    for (int i = 0; i < root_count; i++) {
        printf("Raiz %d: %.5f + %.5fi\n", i+1, creal(roots[i]), cimag(roots[i]));
    }
}
