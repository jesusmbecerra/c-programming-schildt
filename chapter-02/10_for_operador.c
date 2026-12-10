#include <stdio.h>

int main(void) {
    int j, i;
    i = 10;
    j = i++;
    /* Esto imprimirá 11 10*/
    printf ("i y j: %d %d \n", i, j);
    /*esto porque j toma el valor de i en principio que es 10 y luego i es incrementada quedando en 11*/


    /*ahora otro ejemplo*/
    i = 10;
    j = ++i;
    /* Esto imprimirá 11 10*/
    printf ("i y j: %d %d \n", i, j);
    /*esto porque j toma el valor de i que en principio es 10 pero antes de asignarla es incrementada quedando en 11*/
    return 0;
}