#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Prototipo de la función de regresión logarítmica
void LogRegression(double x[], double y[], int n, double *a, double *b, double *syx, double *r2);

int main() {
    int n;  // Número de puntos de interpolación
    double x_eval;  // Punto donde se evaluará P(x)
    
    printf("Regresion Logaritmica\n");
    
    FILE *file = fopen("lorenz.dat", "r");
    if (file == NULL) {
        printf("Error al abrir el archivo\n");
        return 1;
    }

    // Leer el número de puntos y el punto de evaluación
    if (fscanf(file, "%d", &n) != 1 || fscanf(file, "%lf", &x_eval) != 1) {
        printf("Error al leer el numero de puntos o el punto de evaluacion\n");
        fclose(file);
        return 1;
    }

    // Verificar que se haya leído correctamente y que `n` sea al menos 2
    if (n < 2) {
        printf("Se requieren al menos dos puntos para la regresion logaritmica\n");
        fclose(file);
        return 1;
    }

    // Reservar memoria para los puntos
    double *x = malloc(n * sizeof(double));
    double *y = malloc(n * sizeof(double));
    if (x == NULL || y == NULL) {
        printf("Error al asignar memoria\n");
        fclose(file);
        return 1;
    }

    // Leer los puntos
    for (int i = 0; i < n; i++) {
        if (fscanf(file, "%lf %lf", &x[i], &y[i]) != 2) {
            printf("Error al leer los puntos de datos\n");
            free(x);
            free(y);
            fclose(file);
            return 1;
        }
    }
    
    // Cerrar el archivo
    fclose(file);

    /* Verificar que se leyeron los datos correctamente
    printf("Datos leidos correctamente:\n");
    for (int i = 0; i < n; i++) {
        printf("x[%d] = %lf, y[%d] = %lf\n", i, x[i], i, y[i]);
    } */

    // Realizar la regresión logarítmica
    double a, b, syx, r2;
    LogRegression(x, y, n, &a, &b, &syx, &r2);

    // Imprimir resultados de la regresión logarítmica
    printf("Lorenz\n");
    printf("a: %lf\n", a);
    printf("b: %lf\n", b);
    printf("syx: %lf\n", syx);
    printf("r2: %lf\n", r2);

    // Liberar la memoria asignada
    free(x);
    free(y);

    return 0;
}

void LogRegression(double x[], double y[], int n, double *a, double *b, double *syx, double *r2) {
    double sumx = 0, sumy = 0, sumxy = 0, sumx2 = 0, st = 0, sr = 0;

    // Calcular sumatorias requeridas para la regresión logarítmica
    for (int i = 0; i < n; i++) {
        sumx += log(x[i]);
        sumy += y[i];
        sumxy += log(x[i]) * y[i];
        sumx2 += log(x[i]) * log(x[i]);
    }

    // Calcular las medias
    double xm = sumx / n;
    double ym = sumy / n;

    // Calcular parámetros a y b de la regresión logarítmica
    *a = (n * sumxy - sumx * sumy) / (n * sumx2 - sumx * sumx);
    *b = ym - (*a) * xm;

    // Calcular los errores estándar y el coeficiente de determinación
    for (int i = 0; i < n; i++) {
        st += pow(y[i] - ym, 2);
        sr += pow(y[i] - (*a) * log(x[i]) - (*b), 2);
    }

    *syx = sqrt(sr / (n - 2));
    *r2 = (st - sr) / st;
}
