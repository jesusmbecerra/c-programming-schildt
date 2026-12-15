#include <stdio.h>

int main(void) {
    int answer, count;
    char otra_vez;

    for(count=1; count<11; count++){
        printf("Cuánto es %d + %d : ", count, count);
        scanf("%d", &answer);
        if (answer == count + count) printf("Respuesta correcta !! \n");
        else{
            printf("Lo siento... está mal...! \n");
            printf("Desea intentarlo nuevamente ? (S/N):");
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {
            /* descarta caracteres sobrantes en la línea */
            }
            otra_vez = getchar();
            if (otra_vez == 'S'){
                printf("Indique nuevamente cuánto es %d + %d : ", count, count);
                scanf("%d", &answer);
                if (answer == count + count) printf("Ahora si es correcto !! \n");
                else printf("Lo siento ... no hay otro chance\n");
            }
            else printf("La respuesta correcta es: %d\n", count + count);
            }
    }
    return 0;
}