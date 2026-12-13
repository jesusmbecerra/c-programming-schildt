#include <stdio.h>

int main(void) {
    int num_habitaciones;
    float  ancho_hab, largo_hab, area_acumulada;
    printf("Ingrese el número de habitaciones de la casa: ");
    scanf("%d", &num_habitaciones);
    area_acumulada = 0;
    for(int i = 1; i <= num_habitaciones; i++){
        printf("Ingrese el ancho de la habitación Nro %d: ", i);
        scanf("%f", &ancho_hab);
        printf("Ingrese el largo de la habitación Nro %d: ", i);
        scanf("%f", &largo_hab);
        area_acumulada =  area_acumulada + (ancho_hab * largo_hab);  
    }
    printf("El área acumulada de las habitaciones es: %f\n", area_acumulada);
    return 0;
}