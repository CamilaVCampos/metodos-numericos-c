#include <stdio.h>
#include <math.h>

double biseccion(double a, double b, double tol, int n, double (*func)(double)); 
//double (*func)(double): argumento tipo double y devuelve double, se usa para cuando se desea pasar funciones como argumentos a otras funciones

double fcuadrarica(double x);
double fcubica(double x);
double flineal(double x);
double fsen(double x);
double ftan(double x);

int main(){
    //intervalo
    double a = -100;
    double b = 100;

    double tol = 1e-6; //tolerancia
    int n = 1000; //numero maximo de iteraciones

    printf("Funcion Lineal (x - 3): %f\n", biseccion(a, b, tol, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", biseccion(a, b, tol, n, fcuadrarica));
    printf("Funcion Cubica (x^3 - 2x^2 - 5x + 6): %f\n", biseccion(a, b, tol, n, fcubica));
    printf("Funcion Seno sin(x): %f\n", biseccion(a, b, tol, n, fsen));
    printf("Funcion Tangente tan(x): %f\n", biseccion(a, b, tol, n, ftan));


    return 0;
}

double biseccion(double a, double b, double tol, int n, double (*func)(double)){
//Paso 1
    int i = 1;
    double fa = func(a);
    //double fb = func(b);

    //Paso 2
    while(i < n){
        //Paso 3
        double p = a + (b - a)/2;
        double fp = func(p);

        //Paso 4
        if (fp == 0 || (b - a)/2 < tol){
            return p;
        }

        //Paso 5
        i++;

        //Paso 6
        if (fa * fp > 0){
            a = p;
            fa = fp;
        } else {
            b = p;
        }

    }

    //Paso 7
    printf("El metodo fracaso despues de n iteraciones");
    return -1;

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
