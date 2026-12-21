#include <stdio.h>

double Lagrng(double x[], double y[], int n, double xx);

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
    
    // Calcular el polinomio interpolante de Lagrange en el punto x
    double result = Lagrng(x_vals, f_x_vals, n, x);
    
    // Imprimir el resultado
    printf("Lagrag = %.4f\n", result);
    
    return 0;
}


// Función para calcular el polinomio interpolante de Lagrange
double Lagrng(double x[], double y[], int n, double xx) {
    double sum = 0.0; // Variable para almacenar el valor del polinomio interpolante
    
    // Bucle externo para recorrer cada término del polinomio
    for (int i = 0; i <= n; i++) {
        double product = y[i]; // Inicializar el producto con yi
        
        // Bucle interno para calcular el producto de términos (xi - xj)
        for (int j = 0; j <= n; j++) {
            if (i != j) { // Evitar la división por cero (cuando i == j)
                product *= (xx - x[j]) / (x[i] - x[j]);
            }
        }
        
        sum += product; // Sumar el producto al resultado final del polinomio
    }
    
    return sum; // Devolver el valor del polinomio interpolante de Lagrange
}