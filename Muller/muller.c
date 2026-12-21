#include <stdio.h>
#include <math.h>

double muller(double p0, double p1, double p2, double tol, int n, double (*func)(double));

double flineal(double x); 
double fcubica(double x);
double fcuadrarica(double x);
double fsen(double x);
double ftan(double x);
double farcCos(double x);


int main(){
    //intervalo
    double p0 = -1;
    double p1 = 0.1;
    double p2 = 1;

    double tol = 1e-6; //tolerancia
    int n = 1000; //numero maximo de iteraciones
    
    printf("Funcion Lineal (x - 3): %f\n", muller(p0, p1, p2, tol, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", muller(p0, p1, p2, tol, n, fcuadrarica));
    printf("Funcion Cubica (x^3 - 2x^2 - 5x + 6): %f\n", muller(p0, p1, p2, tol, n, fcubica));
    printf("Funcion Seno sin(x): %f\n", muller(p0, p1, p2, tol, n, fsen));
    printf("Funcion Tangente tan(x): %f\n", muller(p0, p1, p2, tol, n, ftan));
    printf("Funcion Arco coseno arccos(x): %f\n", muller(p0, p1, p2, tol, n, farcCos)); 

    
}


double muller(double p0, double p1, double p2, double tol, int n, double (*func)(double)){
    //Paso 1
    double h0 = p1 - p0;
    double h1 = p2 - p1;
    double delta0 = (func(p1) - func(p0)) / h0;
    double delta1 = (func(p2) - func(p1)) / h1;
    double a = (delta1 - delta0) / (h1 + h0);
    double b = (a * h1) + delta1;
    double c = func(p2);

    double D, E, h, p;

    int i = 3;

    //Paso 2
    while(i <= n){
        //Paso 3
        //double b = ah1 + delta1;
        D = sqrt((b * b) - 4 * func(p2) * a);

        //Paso 4
        if(fabs(b - D) < fabs(b + D)){
            E = b + D;
        } else {
            E = b - D;
        }

        //Paso 5
        h = (-2 * func(p2)) / E;
        p = p2 + h;

        //Paso 6
        if (fabs(h) < tol){
            return p;
        }

        //Paso 7
        p0 = p1;
        p1 = p2;
        p2 = p;
        h0 = p1 - p0;
        h1 = p2 - p1;
        delta0= (func(p1) - func(p0)) / h0;
        delta1 = (func(p2) - func(p1)) / h1;
        a = (delta1 - delta0) / (h1 + h0);
        i++;
    }


    // Paso 8
    printf("El metodo fallo despues de %d iteraciones\n\n", n);
    return -1;
}


double flineal(double x){
    return x - 3;
} 

double fcubica(double x){
    return (x * x * x) - (2 * x * x) - (5 * x) + 6;
}

double fcuadrarica(double x){
    return x * x - 4;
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