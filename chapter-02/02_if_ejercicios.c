#include <stdio.h>

int main(void) {
    int answer;
    printf("Cuánto es 10 + 14?: ");
    scanf("%d", &answer);
    if (answer == (10 + 14)) printf("Respuesta correcta\n");


    /*programa de conversión de unidades*/
    float num;
    int choice;
    printf("Ingrese un valor: ");
    scanf("%f", &num);
    printf("1: pies a metros, 2: metros a pies");
    printf("Ingrese su opción: ");
    scanf("%d", &choice);
    if (choice == 1) printf("%f metros \n", num / 3.28 );
    if (choice == 2) printf("%f pies \n", num * 3.28 );

    /*determina si un número es par o impar*/
    int numero;
    printf("Ingrese un número: ");
    scanf("%d", &numero);
    if (numero%2 == 0) printf("El número %d es par \n", numero);

    return 0;
}