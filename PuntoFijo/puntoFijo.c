#include <stdio.h>
#include <math.h>

double puntoFijo(double p0, double tol, int n, double (*func)(double));

double fcuadrarica(double x);
double flineal(double x);
double fcubica(double x);
double fsen(double x);
double ftan(double x);
double farcCos(double x);

int main(){
    double p0 = 2; // Aproximación inicial
    double tol = 1e-6; // Tolerancia
    int n = 10000; // Número máximo de iteraciones

    printf("Funcion Lineal (x - 3): %f\n", puntoFijo(p0, tol, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", puntoFijo(p0, tol, n, fcuadrarica));
    printf("Funcion Cubica (x^3 - 2x^2 - 5x + 6): %f\n", puntoFijo(p0, tol, n, fcubica));
    printf("Funcion Seno sin(x): %f\n", puntoFijo(p0, tol, n, fsen));
    printf("Funcion Tangente tan(x): %f\n", puntoFijo(p0, tol, n, ftan));
    printf("Funcion Arco coseno arccos(x): %f\n", puntoFijo(p0, tol, n, farcCos));

    return 0;
}


double puntoFijo(double p0, double tol, int n, double (*func)(double)){
    // Paso 1
    int i = 1;

    // Paso 2
    while(i <= n){
        // Paso 3
        //double p = fcuadrarica(p0);
        double p = p0 - func(p0);

        // Paso 4
        if(fabs(p - p0) < tol){ //fabs(x) = |x|, es para valor absoluto
            return p;
        }

        // Paso 5
        i++;

        // Paso 6
        p0 = p;
    }

    // Paso 7
    printf("El metodo fallo despues de %d iteraciones.\n", n);
    return -1;
}



double fcuadrarica(double x){
    return x * x - 4;
}

double flineal(double x){
    return x - 3;
}

double fcubica(double x){
    return (x * x * x) - (2 * x * x) - (5 * x) + 6;
}

double fsen(double x){
    return sin(x);
}

double ftan(double x){
    return tan(x);
}

double farcCos(double x){
    return acos(x);
}
