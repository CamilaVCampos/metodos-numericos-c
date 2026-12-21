#include <stdio.h>
#include <stdlib.h>

void interpolacion(int n, double x, double xVal[], double fxVal[], double **Q);

int main() {
    FILE *file;
    int n;  // Número de puntos de interpolación
    double x;  // Punto donde se evaluará P(x)
    
    printf("lorenz\n");

    // Abrir el archivo .dat para lectura
    file = fopen("lorenz.dat", "r");
    if (file == NULL) {
        perror("Error al abrir el archivo");
        return 1;
    }

    
    // Leer n y x desde el archivo
    fscanf(file, "%d", &n);
    fscanf(file, "%lf", &x);
    
    // Leer x_vals y f_x_vals desde el archivo
    double x_vals[n+1]; 
    double f_x_vals[n+1];
    
    for (int i = 0; i <= n; i++) {
        fscanf(file, "%lf", &x_vals[i]);
    }
    
    for (int i = 0; i <= n; i++) {
        fscanf(file, "%lf", &f_x_vals[i]);
    }
    
    // Cerrar el archivo
    fclose(file);
    
    // Asignar memoria dinámica para la matriz Q
    double **Q = (double **)malloc((n+1) * sizeof(double *));
    for (int i = 0; i <= n; i++) {
        Q[i] = (double *)malloc((n+1) * sizeof(double));
    }
    
    // Llamar a la función de interpolación para calcular la tabla Q
    interpolacion(n, x, x_vals, f_x_vals, Q);
    
    // Mostrar la tabla Q obtenida
    printf("Tabla Q:\n");
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%.6f\t", Q[i][j]);
        }
        printf("\n");
    }
    
    // Liberar memoria dinámica
    for (int i = 0; i <= n; i++) {
        free(Q[i]);
    }
    free(Q);
    
    return 0;
}

// Definición de la función para calcular el valor de P(x) mediante interpolación
void interpolacion(int n, double x, double xVal[], double fxVal[], double **Q){
    // Paso 1: Inicialización de la tabla Q con los valores iniciales Q[i][0] = f(x_i)
    for (int i = 0; i <= n; i++) {
        Q[i][0] = fxVal[i];
    }
    
    // Calculando la tabla Q utilizando el método de interpolación
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            Q[i][j] = ((x - xVal[i-j]) * Q[i][j-1] - (x - xVal[i]) * Q[i-1][j-1]) / (xVal[i] - xVal[i-j]);
        }
    }
}