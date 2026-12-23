#include <stdio.h>

int main(void) {
    float galones;
    char opcion;
    do{
    printf("Ingrese la cantidad de galones: ");
    scanf("%f", &galones);
    printf("La cantidad de litros equivalentes a %f galones es: %f litros \n", galones, galones*3.7854);
    printf("Desea realizar otro cálculo ? (S/N): ");
    /* descarta caracteres sobrantes en la línea */
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
    opcion = getchar();
    } while (opcion == 'S' || opcion == 's');
    printf("FIn del programa....");

    
    return 0;
}