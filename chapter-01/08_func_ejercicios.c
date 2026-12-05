#include <stdio.h>
/*programa que calcula el peso lunar*/

float calcula_peso(float peso);

float peso_tierra,peso_lunar;

/*convierte onzas en copas*/

float onza_copas(float onza);
float cant_onzas, cant_copas;

int main(void) {

    printf("Ingrese su peso en la tierra: ");
    scanf("%f", &peso_tierra);
    peso_lunar = calcula_peso(peso_tierra);
    printf ("Su peso en la luna es: %f \n", peso_lunar);

    /* convierte onzas en copas*/
    printf("Ingrese la cantidad de onzas a convertir: ");
    scanf("%f", &cant_onzas);
    cant_copas = onza_copas(cant_onzas);
    printf ("La cantidad de copas calculada y devuelta por la función es: %f \n", cant_copas);


    return 0;
}
float calcula_peso(float peso){
    return peso * 0.17;
}
float onza_copas(float onza){
    return cant_onzas / 8;
}