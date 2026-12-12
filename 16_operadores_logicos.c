#include <stdio.h>
/*ejemplo de operadores lógicos*/

int main(void) {
    int i, j;
    printf("Ingrese un 1er número: ");
    scanf("%d", &i);
    printf("Ingrese un 2do número: ");
    scanf("%d", &j);

    /*operadores relacionales*/
    printf("i < j : %d \n", i < j);
    printf("i <= j : %d \n", i <= j);
    printf("i == j : %d \n", i == j);
    printf("i > j : %d \n", i > j);
    printf("i >= j : %d \n", i >= j);

    /*operaciones lógicas*/
    printf("i && j : %d \n", i && j);
    printf("i || j : %d \n", i || j);
    printf("!i !j : %d %d \n", !i, !j);

    return 0;
}