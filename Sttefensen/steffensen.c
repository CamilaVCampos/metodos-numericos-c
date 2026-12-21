#include <stdio.h>
#include <math.h>

double steffensen(double p0, double tol, int n, double (*func)(double));

//double flineal(double x); 
double fcubica(double x);
double fcuadrarica(double x);
double fsen(double x);
double ftan(double x);
double farcCos(double x);

int main(){
    double p0 = 0.5;
    double tol = 1e-6; //tolerancia
    int n = 1000; //numero maximo de iteraciones

    //printf("Funcion Lineal (x - 3): %f\n", steffensen(p0, tol, n, flineal));
    printf("Funcion Cuadratica (x^2 - 4): %f\n", steffensen(p0, tol, n, fcuadrarica));
    printf("Funcion Cubica (x^3 - 2x^2 - 5x + 6): %f\n", steffensen(p0, tol, n, fcubica));
    printf("Funcion Seno sin(x): %f\n", steffensen(p0, tol, n, fsen));
    printf("Funcion Tangente tan(x): %f\n", steffensen(p0, tol, n, ftan));
    printf("Funcion Arco coseno arccos(x): %f\n", steffensen(p0, tol, n, farcCos)); 

    return 0;
}


double steffensen(double p0, double tol, int n, double (*func)(double)){
    double p1, p2, p;
    
    //Paso 1
    int i = 1;

    //Paso 2
    while(i <= n){
        //Paso 3
        p1 = p0 - func(p0);
        p2 = p1 - func(p1);
        p = p0 - (pow(p1 - p0, 2)) / (p2 - (2*p1) + p0);

        /*printf("p0 = %f\n", p0);
        printf("p1 = %f\n", p1);
        printf("p2 = %f\n", p2);
        printf("p = %f\n", p); */

        //Paso 4
        if(fabs(p - p0) < tol){
            return p;
        }

        //Paso 5
        i++;

        //Paso 6
        p0 = p;
    }


    //Paso 7
    printf("El metodo fallo despues de %d iteraciones\n", n);
    return -1;
}


/* double flineal(double x){
    return x - 3;
} */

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