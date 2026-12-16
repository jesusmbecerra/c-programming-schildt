/*programa que calcula distancia dado tiempo de conducción y velocidad media*/
#include <stdio.h>

int main(void) {
    float distancia, vel_media, tiempo_conduc;
    char opcion;
    int c;
    opcion = 'S';

    for(; (opcion=='S' || opcion=='s') ;){
        printf("Ingrese tiempo de conducción: ");
        scanf("%f", &tiempo_conduc);
        printf("Ingrese velocidad media: ");
        scanf("%f", &vel_media);
        distancia = vel_media * tiempo_conduc;
        printf("La distancia recorrida fue: %f \n", distancia);
        printf("Desea Continuar ? (S/N): ");
        /* descarta caracteres sobrantes en la línea */
        while ((c = getchar()) != '\n' && c != EOF) {}
        opcion = getchar();
    }
    return 0;
}