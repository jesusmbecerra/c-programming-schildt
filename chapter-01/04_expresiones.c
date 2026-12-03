#include <stdio.h>

int main(void) {
    printf("El resultado de 4%2 es: %d \n", 4%2);
    printf("El resultado de 4/2 es: %d \n", 4/2);

    printf("El resultado de 5%2 es: %d \n", 5%2);
    printf("El resultado de 5/2 es: %d \n", 5/2);

    //ejemplo de cálculo del área de un rectangulo
    int len, width;
    printf("Ingrese el largo: ");
    scanf("%d", &len);
    printf("Ingrese el ancho: ");
    scanf("%d", &width);  

    printf("El área calculada es de: %d \n", len*width);

    //operador monario -

    int i;
    i = 10;
    printf("valor de i antes del operador monario %d \n", i);
    i = -i;
    printf("valor de i despues del operador monario %d \n", i);

    printf("la cantidad de segundos que tiene un año es de %d \n", 60*60*24*365);
    return 0;
    /*Esto es un comentario de una línea*/
    /*
    Este es un bloque de comentario
    */
}