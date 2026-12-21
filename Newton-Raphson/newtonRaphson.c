#include <stdio.h>
#include <math.h>

double newtonRaphson(double p0, double tol, int n, double (*func)(double));

double fderivada(double (*func)(double), double x);

double fcuadrarica(double x);
double flineal(double x);
double fsen(double x);
double ftan(double x);
double farcCos(double x);


int main(){
    double p0 = 1;
    double tol = 1e-6; //tolerancia
    int n = 1000; //numero maximo de iteraciones

    printf("Funcion Lineal (x - 3): %f\n", newtonRaphson(p0, tol, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", newtonRaphson(p0, tol, n, fcuadrarica));
    printf("Funcion Seno sin(x): %f\n", newtonRaphson(p0, tol, n, fsen));
    printf("Funcion Tangente tan(x): %f\n", newtonRaphson(p0, tol, n, ftan));
    printf("Funcion Arco coseno arccos(x): %f\n", newtonRaphson(p0, tol, n, farcCos));


    return 0;
}


double newtonRaphson(double p0, double tol, int n, double (*func)(double)){
    //Paso 1
    int i = 1;

    //Paso 2
    while(i <= n){
        //Paso 3
        double p = p0 - (func(p0) / fderivada(func, p0));

        //Paso 4
        if (fabs(p - p0) < tol){
            return p;
        }

        //Paso 5
        i++;

        //Paso 6
        p0 = p;
    }

    //Paso 7
    printf("El metodo fallo despues de %d iteraciones.\n\n", n);
    return -1;

}


//Derivada por definicion
double fderivada(double (*func)(double), double x){
    double h = 1e-6;
    return (func(x+h) - func(x-h)) / (2*h);
}


double fcuadrarica(double x){
    return x * x - 4;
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