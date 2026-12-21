#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Prototipo de la función de regresión
void Regress(double x[], double y[], int n, double *a1, double *a0, double *syx, double *r2);

int main() {
    int n;  // Número de puntos de interpolación
    
    printf("lorenz\n");
    
    FILE *file = fopen("lorenz.dat", "r");
    if (file == NULL) {
        printf("Error al abrir el archivo\n");
        return 1;
    }

    // Leer el número de puntos
    if (fscanf(file, "%d", &n) != 1) {
        //printf("Error al leer el número de puntos\n");
        fclose(file);
        return 1;
    }

    /* Verificar que se haya leído correctamente y que `n` sea al menos 2
    printf("Número de puntos leídos: %d\n", n);
    if (n < 2) {
        printf("Se requieren al menos dos puntos para la regresión lineal\n");
        fclose(file);
        return 1;
    } */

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

    // Realizar la regresión lineal
    double a1 = 0;
    double a0 = 0;
    double syx = 0; 
    double r2 = 0;
    Regress(x, y, n, &a1, &a0, &syx, &r2);

    // Imprimir resultados de la regresión lineal
    printf("Resultados de la regresion lineal:\n");
    printf("a1 = %lf\n", a1);
    printf("a0 = %lf\n", a0);
    printf("syx = %lf\n", syx);
    printf("r2 = %lf\n", r2);

    // Liberar la memoria asignada
    free(x);
    free(y);

    return 0;
}


void Regress(double x[], double y[], int n, double *a1, double *a0, double *syx, double *r2) {
    double sumx = 0, sumxy = 0, st = 0;
    double sumy = 0, sumx2 = 0, sr = 0;

    for (int i = 0; i < n; i++) {
        sumx += x[i];
        sumy += y[i];
        sumxy += x[i] * y[i];
        sumx2 += x[i] * x[i];
    }

    double xm = sumx / n;
    double ym = sumy / n;
    double denominator = (n * sumx2 - sumx * sumx);

    if (denominator == 0) {
        printf("Error: División por cero en el cálculo de a1.\n");
        *a1 = 0;
        *a0 = 0;
        *syx = 0;
        *r2 = 0;
        return;
    }

    *a1 = (n * sumxy - sumx * sumy) / denominator;
    *a0 = ym - *a1 * xm;

    for (int i = 0; i < n; i++) {
        st += pow(y[i] - ym, 2);
        sr += pow(y[i] - *a1 * x[i] - *a0, 2);
    }

    *syx = sqrt(sr / (n - 2));
    *r2 = (st - sr) / st;
}
