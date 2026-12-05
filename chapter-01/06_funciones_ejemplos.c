#include <stdio.h>

/*Ejemplo 1*/
int get_sqr();

/*Ejemplo 2*/
float get_exchange();

int main(void) {
    /*ejemplo 1*/
    int sqr;
    sqr = get_sqr();
    printf("El cuadrado del número ingresado es: %d \n", sqr);

    /*ejemplo 2*/

    float dolares;
    dolares = get_exchange();
    printf("Los dólares BCV equivalentes son: %f\n", dolares);


    return 0;
}

int get_sqr(){
    int numero;
    printf("Ingrese un número: ");
    scanf("%d",&numero);
    return numero*numero;
}
float get_exchange(){
    float bolivares;
    printf("ingrese la cantidad de bolivares a cambiar: ");
    scanf("%f", &bolivares);
    return bolivares / 975;
}