#include <stdio.h>
#include <stdlib.h>

double approximate_derivative(double x_vals[], double f_x_vals[], int i);

int main() {
    FILE *file;
    int n;  // Número de puntos de interpolación
    double x;  // Punto donde se evaluará P(x)

    printf("ikeda\n");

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
    double x_vals[n + 1];
    double f_x_vals[n + 1];

    for (int i = 0; i <= n; i++) {
        fscanf(file, "%lf", &x_vals[i]);
    }

    for (int i = 0; i <= n; i++) {
        fscanf(file, "%lf", &f_x_vals[i]);
    }

    // Cerrar el archivo
    fclose(file);

    // Arreglo para almacenar z y Q
    double z[2 * n + 2]; // Tamaño 2n + 2 ya que n + 1 puntos se duplican
    double Q[2 * n + 2][2 * n + 2]; // Tamaño de la tabla Q

    // Paso 1: Para i = 0, 1,... , n haga los pasos 2 y 3.
    for (int i = 0; i <= n; i++) {
        // Paso 2: Inicialización de z y Q
        z[2 * i] = x_vals[i]; // z2i = xi
        z[2 * i + 1] = x_vals[i]; // z2i+1 = xi
        Q[2 * i][0] = f_x_vals[i]; // Q2i,0 = f(xi)
        Q[2 * i + 1][0] = f_x_vals[i]; // Q2i+1,0 = f(xi)

        // Obtener f'(xi) aproximado si es posible
        if (i > 0 && i <= n) {
            Q[2 * i + 1][1] = approximate_derivative(x_vals, f_x_vals, i);
        } else {
            // Si no se proporciona f'(xi), se puede calcular de otra manera o dejar como está
            // Q[2 * i + 1][1] = calcular_otra_derivada(x_vals, f_x_vals, i);
            Q[2 * i + 1][1] = 0.0; // Por ejemplo, asignar cero si no hay información suficiente
        }

        // Paso 3: Si i > 0 entonces calcular Q2i,1
        if (i > 0) {
            Q[2 * i][1] = (Q[2 * i][0] - Q[2 * i - 1][0]) / (z[2 * i] - z[2 * i - 1]);
        }
    }

    // Paso 4: Cálculo de diferencias divididas para i = 2, 3,... , 2n + 1 y j = 2, 3,... , i
    for (int i = 2; i <= 2 * n + 1; i++) {
        for (int j = 2; j <= i; j++) {
            Q[i][j] = (Q[i][j - 1] - Q[i - 1][j - 1]) / (z[i] - z[i - j]);
        }
    }

    // Paso 5: Mostrar los resultados Q0,0, Q1,1,... , Q2n+1,2n+1
    printf("Los resultados son:\n");
    for (int i = 0; i <= 2 * n + 1; i++) {
        printf("Q%d,%d = %lf\n", i, i, Q[i][i]);
    }

    return 0;
}


// Función para calcular la derivada numéricamente
double approximate_derivative(double x_vals[], double f_x_vals[], int i) {
    double h = x_vals[i] - x_vals[i - 1];
    double slope = (f_x_vals[i] - f_x_vals[i - 1]) / h;
    return slope; // Aproximación de la derivada en x_vals[i]
}