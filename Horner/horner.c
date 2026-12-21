#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Ingresa el grado del polinomio: ");
    scanf("%d", &n);
    double a[n + 1]; // coeficientescoefficients a0, a1, ..., an
    printf("Ingresa los coeficientes\n");
    for (int i = 0; i <= n; i++) {
        printf("Ingresa el coeficiente de a[%d]: ", i);
        scanf("%lf", &a[i]);
    }
    double x0;
    printf("Ingresa el valor de x0: ");
    scanf("%lf", &x0);


    //Paso 1
    double y = a[n]; // P(x0) polinomio
    double z = a[n]; // Q(x0) derivada polinomio


    //Paso 2
    for (int j = n - 1; j >= 1; j--) {
        y = x0 * y + a[j]; // calculate bj for P
        z = x0 * z + y; // calculate bj-1 for Q
    }


    //Paso 3
    y = x0 * y + a[0]; // calculate b0 for P


    //Paso 4
    printf("y = P(x0) = %f\n", y); //f(x) el polinomio evaluado en x0
    printf("z = Q(x0) = %f\n", z); //f'(x) la derivada del polinomio evaluado en x0

    return 0;
}
