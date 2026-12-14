#include <stdio.h>

int main(void) {
    char ch;
    ch = getchar(); /* lle un char */
    printf(" Usted escribió: %c \n", ch);

    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        /* descarta caracteres sobrantes en la línea */
    }

    ch = getchar();
    if(ch < 'f') printf("el caracter %c es menor que f \n", ch);
    
    return 0;

}