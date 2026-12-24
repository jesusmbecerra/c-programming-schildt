/*este es mejora al programa de sumar dos numeros*/
#include <stdio.h>

int main(void) {
    int answer, count, chances, right;
    for(count=1; count<11;count++){
        printf("¿Cuánto es %d + %d?", count, count);
        scanf("%d", &answer);
        if(answer == count + count) printf("Correcto !!!\n");
        else{
            printf("Lo siento, está mal \n");
            printf("Intente nuevamente\n");
            right = 0;
            /*for anidado*/
            for(chances=3; (chances>0 && !right); chances--){ //ojo ciclo hasta que right no sea verdadero (osea siga siendo falso)
                printf("¿Cuánto es %d + %d?", count, count);
                scanf("%d", &answer);
                if(answer == count + count) {
                    printf("Correcto !!!");
                    right = 1;
                }
                else{
                    printf("Lo siento, está mal \n");
                    printf("Le quedan: %d intentos\n", chances-1);
                }
            }
            if (!right) printf("La respuesta correcta es: %d \n", count + count);
        }
    }
    return 0;
}