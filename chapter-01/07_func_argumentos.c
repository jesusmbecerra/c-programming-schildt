#include <stdio.h>
/*ejemplos de funciones con argumentos*/

void suma(int x, int y);
void outchar(char ch);
void outnum(int num);

int main(void) {
    //ejemplo 1
    suma(1,2);
    suma(5,7);
    suma(5,8);

    //ejemplo 2
    outchar('A');
    outchar('B');
    outchar('C');

    /*Ejemplo 3*/
    int num_ingresado;
    printf("ingrese un número para enviarlo a la función: ");
    scanf("%d", &num_ingresado);
    outnum(num_ingresado);

    return 0;
}
void suma(int x, int y){
    printf ("la suma de %d + %d es: %d \n", x, y, x + y);
}
void outchar(char ch){
    printf("El caracter enviado fue: %c \n", ch);
}
void outnum(int num){
    printf("El número enviado fue: %d \n", num);
}