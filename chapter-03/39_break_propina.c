#include <stdio.h>

int main(void) {
    int i;
    char opcion;
    for(i=0; i<=100; i++){
        printf("Propina del 10 = %f 15 = %f 20=%f \n", i*0.1, i*0.15, i*0.2);
        printf("¿Desea continuar? (S/N): ");
        opcion = getchar();
        if (opcion!='S' && opcion !='s') break;
        int c;                          /*limpiar el buffer luego del enter de responder */
        while ((c = getchar()) != '\n' && c != EOF) {}
    }
    return 0;
}