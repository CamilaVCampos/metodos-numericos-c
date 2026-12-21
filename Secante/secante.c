#include <stdio.h>
#include <math.h>

double secante(double p0, double p1, double tol, int n, double (*func)(double)); 

double fcuadrarica(double x);
double flineal(double x);
double fcubica(double x);
double ftan(double x);
double farcCos(double x);


int main(){
    double p0 = 1;
    double p1 = 2;

    double tol = 1e-6; //tolerancia
    int n = 1000; //numero maximo de iteraciones

    printf("Funcion Lineal (x - 3): %f\n", secante(p0, p1, tol, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", secante(p0, p1, tol, n, fcuadrarica));
    printf("Funcion Cubica (x^3 - 2x^2 - 5x + 6): %f\n", secante(p0, p1, tol, n, fcubica));
    printf("Funcion Tangente tan(x): %f\n", secante(p0, p1, tol, n, ftan));
    printf("Funcion Arco coseno arccos(x): %f\n", secante(p0, p1, tol, n, farcCos));


    return 0;
}


double secante(double p0, double p1, double tol, int n, double (*func)(double)){
    //Paso 1
    int i = 2;
    double q0 = func(p0);
    double q1 = func(p1);

    //Paso 2
    while(i <= n){
        //Paso 3
        double p = p1 - ((q1 * (p0 - p1)) / (q0 - q1));

        //Paso 4
        if(fabs(p - p1) < tol){
            return p;
        }

        //Paso 5
        i++;

        //Paso 6
        p0 = p1;
        q0 = q1;
        p1 = p;
        q1 = func(p);
    }

    //Paso 7
    printf("El metodo fallo despues de %d iteraciones.\n\n", n);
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

double ftan(double x){
    return tan(x);
}

double farcCos(double x){
    return acos(x);
}