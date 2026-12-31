#include <stdio.h>

int main(void) {
    int i;
    printf("Ingrese un número entre 1 y 4: ");
    scanf("%d", &i);
    switch (i)
    {
    case 1:
        printf("Uno\n");
        break;
    case 2:
        printf("Dos\n");
        break;
    case 3:
        printf("Tres\n");
        break;
    case 4:
        printf("Cuatro\n");
        break;
                
    default:
        printf("Número desconocido\n");
        break;
    }
    return 0;
}