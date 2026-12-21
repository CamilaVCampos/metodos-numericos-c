#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    int n;  // Número de puntos de interpolación
    double x;  // Punto donde se evaluará P(x)

    printf("Ikeda\n");

    // Abrir el archivo .dat para lectura
    file = fopen("ikeda.dat", "r");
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

    // Definimos los arreglos para almacenar los valores F0,0, F1,1,... , Fn,n
    double F[n+1][n+1];

    // Inicializamos los valores de F con f_x_vals
    for (int i = 0; i <= n; i++) {
        F[i][0] = f_x_vals[i];
    }

    // Calculamos los valores restantes F0,1, F1,1,... , Fn,n utilizando el método descrito
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            F[i][j] = (F[i][j-1] - F[i-1][j-1]) / (x_vals[i] - x_vals[i-j]);
            printf("F[%d][%d] = %lf\n", i, j, F[i][j]);
        }
    }

    // Mostramos los resultados F0,0, F1,1,... , Fn,n
    printf("Los resultados son:\n");
    for (int i = 0; i <= n; i++) {
        printf("F%d,%d = %lf\n", i, i, F[i][i]);
    }

    return 0;
}

