#include <stdio.h>

int main(void) {
    int a, b;
    char ch;
    printf("Quiere\n");
    printf("Sumar, Restar, Multiplicar, Dividir ?\n");
    /*obliga al usuario a ingresar una opcion válida*/
    do{
        printf("Ingrese la primera letra: ");
        ch = getchar();
        printf("\n");
        int c;                          /*limpiar el buffer luego del enter de responder */
        while ((c = getchar()) != '\n' && c != EOF) {}
    }while (ch!='S' && ch!='R' && ch!='M' && ch!='D');
    printf("Ingrese el primer número: ");
    scanf("%d", &a);
    printf("Ingrese el segundo número: ");
    scanf("%d", &b);    
    switch (ch)
    {
    case 'S':
        printf("Suma de %d + %d = %d\n", a, b, a + b);
        break;
    case 'R':
        printf("Resta de %d - %d = %d\n", a, b, a - b);
        break;    
    case 'M':
        printf("Multiplicación de %d * %d = %d\n", a, b, a * b);
        break; 
    case 'D':
        printf("División de %d / %d = %f\n", a, b, (double)a / b);
        break;                    
    default:
        break;
    }
    return 0;
}