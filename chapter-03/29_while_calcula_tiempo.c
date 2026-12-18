#include <stdio.h>

int main(void) {
    float tiempo_conduc, distancia, vel_media;
    char opcion;

    opcion = 'S';
    while(opcion=='S' || opcion =='s'){
        printf("Ingrese la velocidad media: ");
        scanf("%f", &vel_media);
        printf("Ingrese la distacia recorrida: ");
        scanf("%f", &distancia);
        tiempo_conduc = distancia / vel_media;
        printf("el tiempo de conducción fue de %f\n", tiempo_conduc);
        printf("Desea calcular nuevamente ? (S/N)");
        /* descarta caracteres sobrantes en la línea */
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
        opcion = getchar();
    }
    return 0;
}