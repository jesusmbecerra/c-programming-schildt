#include <stdio.h>
/*pide un valor , hace que cuente hacia atrás, desde su valor hasta cero, mostrando cada nro en su propia linea y al final beep*/
int main(void) {
    
    int num;
    printf("Ingrese un numero: ");
    scanf("%d", &num);
   for (int n = num; n >= 0; --n) printf("%d\n", n);
    printf("\a");
    fflush(stdout);
    return 0;
}