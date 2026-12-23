#include <stdio.h>

int main(void) {
    char opcion;
    do{
        printf("MENU\n");
        printf("1. Ingresar direcciones\n");
        printf("2. Borrar direcciones\n");
        printf("3. Buscar en la lista\n");
        printf("4. Imprimir la lista\n");
        printf("5. Salir\n");
        printf("Ingrese el número de su opción (1-5): ");

        opcion = getchar();

        /* descarta caracteres sobrantes en la línea */
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
 

    }while (opcion!='1' && opcion !='2' && opcion!='3' && opcion !='4' && opcion!='5');

    printf("Opción correcta !\n");
    return 0;
}