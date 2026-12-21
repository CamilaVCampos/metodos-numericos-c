#include <stdio.h>
#include <math.h>

double integra(double a, double b, int n, double (*func)(double));

double fcuadrarica(double x);
double fcubica(double x);
double flineal(double x);
double fsen(double x);
double ftan(double x);
double farcCos(double x);


int main(){
    double a = 0;
    double b = 1;
    int n = 10; //numero de subintervalos (debe de ser par)


    printf("Funcion Lineal (x - 3): %f\n", integra(a, b, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", integra(a, b, n, fcuadrarica));
    printf("Funcion Cubica (x^3 - 2x^2 - 5x + 6): %f\n", integra(a, b, n, fcubica));
    printf("Funcion Seno sin(x): %f\n", integra(a, b, n, fsen));
    printf("Funcion Tangente tan(x): %f\n", integra(a, b, n, ftan));
    printf("Funcion Arco coseno arccos(x): %f\n", integra(a, b, n, farcCos));

    return 0;
}


double integra(double a, double b, int n, double (*func)(double)){
    //Paso 1
    double h = (b - a) / n;

    //Paos 2
    double XI0  = func(a) + func(b);
    double XI1 = 0;     //Suma de f en los puntos impares
    double XI2 = 0;     //Suma de f en los puntos pares

    //Paso 3
    for(int i = 1; i < n; i++){
        //Paso 4
        double x = a + (i * h);

        //Paso 5
        if(i % 2 == 0){
            XI2 = XI2 + func(x);
        } else {
            XI1 = XI1 + func(x);
        }
    }

    //Paso 6
    double XI = h * (XI0 + (2 * XI2) + (4 * XI1)) / 3;

    //Paso 7
    return XI;
}


double fcuadrarica(double x){
    return x * x - 4;
}

double fcubica(double x){
    return (x * x * x) - (2 * x * x) - (5 * x) + 6;
}

double flineal(double x){
    return x - 3;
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
