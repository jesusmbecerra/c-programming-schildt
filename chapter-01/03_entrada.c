#include <stdio.h>

int main(void) {
    int num;
    float f;

    printf("Ingrese un número entero: ");
    scanf("%d", &num);

    printf("Ingrese un número de punto flotante: ");
    scanf("%f", &f);

    printf("El valor entero ingresado fue %d \n", num);
    printf("El valor de punto flotante ingresado fue %f \n", f);

    //ejercicio propuesto

    double f1,f2;
    double suma;
    printf("Ingrese el primer número de punto flotante: ");
    scanf("%lf", &f1);
    printf("Ingrese el segundo número de punto flotante: ");
    scanf("%lf", &f2);
    suma = f1 + f2;
    printf ("El resultado de la suma es: %lf \n", suma);
    return 0;
}