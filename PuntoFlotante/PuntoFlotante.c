
#include <stdio.h>
#include <float.h>
#include <math.h>

int main() {
    double num1, num2;

    printf("PUNTO FLOTANTE.\n");
    printf("Ingrese el primer numero: ");
    scanf("%lf", &num1);
    printf("Ingrese el segundo numero: ");
    scanf("%lf", &num2);

    double suma = num1 + num2;
    printf("Suma de %lf y %lf es %lf\n", num1, num2, suma);

    if (fabs(suma - (num1 + num2)) <= DBL_EPSILON) {
        printf("Los numeros son iguales\n");
        printf("En la presicion de Punto Flotante\n");

    } else {
        printf("Los numeros no son iguales\n");
        printf("En la presicion de Punto Flotante\n");
    }

    // Multiplicacion y division
    double producto = num1 * num2;
    double cociente = num1 / num2;

    printf("Producto de %lf y %lf es %lf\n", num1, num2, producto);
    printf("Cociente de %lf y %lf es %lf\n", num1, num2, cociente);

    return 0;
}
