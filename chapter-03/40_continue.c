#include <stdio.h>

int main(void) {
    int x;
    int total, i;
    char ch;
    for(x=0; x<100; x++){
        continue;
        printf("%d ", x); /*esto munca se ejecuta*/
    }

    total = 0;
    do {
        printf("Ingrese el siguiente número (0 para detener: )");
        scanf("%d", &i);
        printf("Es correcto %d? (S/N) : ", i);
        ch = getchar();
        printf("\n");
        if (ch == 'N') continue;
        int c;                          /*limpiar el buffer luego del enter de responder */
        while ((c = getchar()) != '\n' && c != EOF) {}
        total = total + 1;
    } while(i);
    printf("El total es %d\n", total);
    return 0;
}