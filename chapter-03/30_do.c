#include <stdio.h>

int main(void) {
    float a,b;
    char op;
    printf("Quiere?: \n");
    printf("Sumar, Restar, Multiplicar, Dividir \n");
    
    /*obliga a ingresar una opcion válida*/
    do{
        printf("Ingrese la primera letra: ");
        
        op = getchar();

        /* descarta caracteres sobrantes en la línea */
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}

    }while(op != 'S' && op != 'R' && op != 'M' && op != 'D');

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