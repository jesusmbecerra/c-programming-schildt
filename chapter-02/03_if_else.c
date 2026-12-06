#include <stdio.h>

int main(void) {
    /*-------------------------------------------------*/
    /*Averiguar si un número es positivo o negativo*/
    /*-------------------------------------------------*/

    int num;
    printf("Ingrese un número: ");
    scanf("%d", &num);
    if (num>0) printf("El número %d es positivo \n", num);
    else printf("El número %d es negativo \n", num);

    /*-------------------------------------------------*/
    /* divide dos números*/
    /*-------------------------------------------------*/

    float numerador, denominador;
    printf("Ingrese un numerador: ");
    scanf("%f", &numerador);
    printf("Ingrese un denomidador: ");
    scanf("%f", &denominador);
    if (denominador == 0) printf("EL denominador debe ser distinto de %d \n", denominador);
    else printf("%f / %f es igual a : %f \n", numerador, denominador, numerador/denominador);

    /*-------------------------------------------------*/
    /* suma y multiplica segun opción*/
    /*-------------------------------------------------*/

    int num1, num2, opcion;
    printf("Ingrese un 1er número: ");
    scanf("%d", &num1);  
    printf("Ingrese un 2do número: ");
    scanf("%d", &num2);
    printf("1: Suma 2: Multiplica: ");
    scanf("%d", &opcion);
    if (opcion == 1) printf("%d + %d es: %d \n", num1, num2, num1 + num2);  
    if (opcion == 2) printf("%d * %d es: %d \n", num1, num2, num1 * num2);

    
    /*-------------------------------------------------*/   
    /*convierte pies a metros o metros a pies*/
    /*-------------------------------------------------*/
    float medida;
    int choice;
    printf("Ingrese un valor: ");
    scanf("%f", &medida);
    printf("1: pies a metros, 2: metros a pies \n");
    printf("Ingrese su opción: ");
    scanf("%d", &choice);
    if (choice == 1) printf("%f metros \n", num / 3.28 );
    else printf("%f pies \n", num * 3.28 );

    return 0;
}