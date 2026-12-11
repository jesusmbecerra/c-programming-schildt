#include <stdio.h>

int main(void) {
    int answer, count;
    for (count = 0; count < 11; count++)
    {
        printf("Cuánto es: %d + %d ? ", count, count);
        scanf("%d", &answer);
        if (answer == count + count) printf("Corecto !\n");
        else{
            printf("Lo siento.... Ud se ha equivocado!\n");
            printf("La respuesta correcta es: %d\n", count + count);
        }
    }
    

    int a, b;
    a = 1;
    a = a++;
    b = a;
    b--;
        printf("%d %d", a, b);
    return 0;
}