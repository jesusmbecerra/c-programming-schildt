#include <stdio.h>
int main(void){
    int num;

    char c;
    float f;
    double d;

    c = 'x';
    f = 100.123;
    d = 123.009;

    num = 100;

    printf ("c es %c \n", c);
    printf ("f es %f \n", f);
    printf ("d es %f \n", d);
    printf("el valor de la variable es %d \n", num);

    //aquí se ve como un float al pedirle más decimales se empieza a desviar, no así con double
    printf("f : %.15f\n", f);
    printf("d : %.15lf\n", d); // o %.15f

    printf("float: %zu bytes, double: %zu bytes\n", sizeof(f), sizeof(d));

    num = 1000;
    printf("%d es el nuevo valor de num \n", num);

    return 0;
}