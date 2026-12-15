/*Calculadora sencilla*/
#include <stdio.h>

int main(void) {
    float a, b;
    char op;

    printf("¿ Quiere: \n");
    printf("Sumar, Restar, Multiplicar, Dividir ? \n");
    printf("Ingrese la primera letra: ");
    op = getchar();
    printf("\n");

    printf("Ahora ingrese el primer número: ");
    scanf("%f", &a);
    printf("Ingrese el segundo número: ");
    scanf("%f", &b);

    /*Aqui el if anidado con else*/
    if (op == 'S') printf("El resutado de sumar %f + %f es: %f \n", a, b, a + b);
        else if (op == 'R') printf("El resutado de restar %f - %f es: %f \n", a, b, a - b);
            else if (op == 'M') printf("El resutado de multiplicar %f * %f es: %f \n", a, b, a * b);
                else if (op == 'D' && b != 0) printf("El resutado de dividir %f / %f es: %f \n", a, b, a / b);
        

    return 0;
}