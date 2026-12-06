#include <stdio.h>

int main(void) {
    /*imprime verdadero*/
    if (10 > 9) printf("Verdadero \n");
    
    /*no imprime nada porque la expresión es falsa*/
    if (9 > 10) printf("No imprime nada \n");
    
    int num;
    printf("Ingrese un número: ");
    scanf("%d", &num);
    if (num > 0) printf("El número %d es positivo \n", num);
    if (num < 0) printf("El número %d es negativo \n", num);
    if (num == 0) printf("El número %d es igual a 0 \n", num);
    if (num + 1) printf("si %d + 1 es != cero, se imrpimirá \n", num);

    return 0;


}